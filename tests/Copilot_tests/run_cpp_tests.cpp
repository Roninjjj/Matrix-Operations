#include <algorithm>
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#ifndef _WIN32
#include <sys/wait.h>
#endif

namespace fs = std::filesystem;

namespace {

fs::path find_repository_root() {
    const std::vector<fs::path> starts = {
        fs::current_path(),
        fs::absolute(fs::path(__FILE__)).parent_path()
    };

    for (fs::path start : starts) {
        while (!start.empty()) {
            if (fs::exists(start / "classes/matrix_functions")
                && fs::exists(start / "classes/complex_functions")
                && fs::exists(start / "free_functions")
                && fs::exists(start / "tests")) {
                return start;
            }
            const fs::path parent = start.parent_path();
            if (parent == start) {
                break;
            }
            start = parent;
        }
    }
    return {};
}

std::string quote_argument(const fs::path& path) {
    const std::string value = path.string();
#ifdef _WIN32
    std::string quoted = "\"";
    for (char ch : value) {
        if (ch == '"') {
            quoted += '\\';
        }
        quoted += ch;
    }
    return quoted + '"';
#else
    std::string quoted = "'";
    for (char ch : value) {
        if (ch == '\'') {
            quoted += "'\\''";
        } else {
            quoted += ch;
        }
    }
    return quoted + "'";
#endif
}

int normalized_status(int status) {
#ifdef _WIN32
    return status;
#else
    if (status == -1) {
        return 2;
    }
    if (WIFEXITED(status)) {
        return WEXITSTATUS(status);
    }
    if (WIFSIGNALED(status)) {
        return 128 + WTERMSIG(status);
    }
    return status;
#endif
}

std::vector<fs::path> cpp_sources_in(const fs::path& directory) {
    std::vector<fs::path> sources;
    for (const auto& entry : fs::directory_iterator(directory)) {
        if (entry.is_regular_file() && entry.path().extension() == ".cpp") {
            sources.push_back(entry.path());
        }
    }
    std::sort(sources.begin(), sources.end());
    return sources;
}

fs::path make_temp_directory() {
    const auto stamp = std::chrono::steady_clock::now().time_since_epoch().count();
    fs::path directory = fs::temp_directory_path()
        / ("matrix-selected-test-" + std::to_string(stamp));
    fs::create_directories(directory);
    return directory;
}

int compile_test(const fs::path& root, const fs::path& test, const fs::path& output_dir) {
    std::vector<fs::path> sources;
    for (const char* subdirectory : {
             "classes/matrix_functions",
             "classes/complex_functions",
             "free_functions"}) {
        auto group = cpp_sources_in(root / subdirectory);
        sources.insert(sources.end(), group.begin(), group.end());
    }
    const fs::path test_object = output_dir / "selected_test.obj";
    const fs::path wrapper = output_dir / "error_wrapper.cpp";
    {
        std::ofstream wrapper_source(wrapper);
        if (!wrapper_source) {
            std::cerr << "Could not create the temporary error wrapper.\n";
            return 2;
        }
        wrapper_source
            << "#include <iostream>\n"
            << "#include <stdexcept>\n"
            << "int selected_test_main();\n"
            << "int main() {\n"
            << "    try { return selected_test_main(); }\n"
            << "    catch (const std::runtime_error&) {\n"
            << "        std::cout << \"ERROR\\n\";\n"
            << "        return 1;\n"
            << "    }\n"
            << "}\n";
    }

#ifdef _WIN32
    const fs::path batch_file = output_dir / "build_selected_test.bat";
    const fs::path executable = output_dir / "selected_test.exe";
    std::ofstream batch(batch_file);
    if (!batch) {
        std::cerr << "Could not create the temporary Visual Studio build script.\n";
        return 2;
    }
    batch << "@echo off\r\n"
          << "setlocal\r\n"
          << "for /f \"usebackq tokens=*\" %%i in (`\"%ProgramFiles(x86)%"
             "\\Microsoft Visual Studio\\Installer\\vswhere.exe\" -latest -products * "
             "-requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 "
             "-property installationPath`) do call \"%%i\\Common7\\Tools\\VsDevCmd.bat\" "
             "-arch=x64\r\n"
          << "if not defined VSCMD_VER (echo Visual Studio C++ tools were not found. "
             "Install the Desktop development with C++ workload.& exit /b 2)\r\n"
          << "cd /d " << quote_argument(output_dir) << "\r\n"
          << "cl /nologo /EHsc /std:c++17 /Dmain=selected_test_main /c /Fo:"
          << quote_argument(test_object) << ' ' << quote_argument(test) << "\r\n"
          << "if errorlevel 1 exit /b %errorlevel%\r\n"
          << "cl /nologo /EHsc /std:c++17 /Fe:"
          << quote_argument(executable);
    for (const auto& source : sources) {
        batch << ' ' << quote_argument(source);
    }
    batch << ' ' << quote_argument(wrapper) << ' ' << quote_argument(test_object);
    batch << "\r\nexit /b %errorlevel%\r\n";
    batch.close();

    const std::string command = "cmd /d /c " + quote_argument(batch_file);
#else
    const fs::path executable = output_dir / "selected_test";
    std::ostringstream compile_stream;
    compile_stream << "g++ -std=c++17 -Dmain=selected_test_main -c "
                   << quote_argument(test) << " -o " << quote_argument(test_object);
    const std::string compile_command = compile_stream.str();
    std::ostringstream link_stream;
    link_stream << "g++ -std=c++17 " << quote_argument(test_object);
    for (const auto& source : sources) {
        link_stream << ' ' << quote_argument(source);
    }
    link_stream << ' ' << quote_argument(wrapper) << " -o " << quote_argument(executable);
#endif

    std::cout << "\nCompiling " << fs::relative(test, root).string() << "...\n";
    std::cout.flush();
#ifndef _WIN32
    const int object_status = normalized_status(std::system(compile_command.c_str()));
    if (object_status != 0) {
        std::cerr << "Compilation failed (status " << object_status << ").\n";
        return object_status;
    }
    const std::string command = link_stream.str();
#endif
    const int compile_status = normalized_status(std::system(command.c_str()));
    if (compile_status != 0) {
        std::cerr << "Compilation failed (status " << compile_status << ").\n";
        return compile_status;
    }

    std::cout << "Compilation succeeded. Starting test:\n\n";
    std::cout.flush();
    const int run_status = normalized_status(std::system(quote_argument(executable).c_str()));
    if (run_status != 0) {
        std::cerr << "\nTest process returned status " << run_status << ".\n";
    }
    return run_status;
}

} // namespace

int main() {
    const fs::path root = find_repository_root();
    if (root.empty()) {
        std::cerr << "Could not find the project folder. Open this program from "
                     "the repository or keep it inside the repository.\n";
        return 2;
    }

    std::vector<fs::path> tests = cpp_sources_in(root / "tests");
    if (tests.empty()) {
        std::cerr << "No standalone C++ tests were found in the tests folder.\n";
        return 2;
    }

    std::cout << "Choose a C++ test to compile and run:\n";
    for (std::size_t index = 0; index < tests.size(); ++index) {
        std::cout << "  " << index + 1 << ". " << tests[index].filename().string() << '\n';
    }
    std::cout << "Selection: " << std::flush;

    std::size_t selection = 0;
    if (!(std::cin >> selection) || selection < 1 || selection > tests.size()) {
        std::cerr << "Invalid selection.\n";
        return 2;
    }

    fs::path temp_directory;
    try {
        temp_directory = make_temp_directory();
        const int status = compile_test(root, tests[selection - 1], temp_directory);
        fs::remove_all(temp_directory);
        return status;
    } catch (const fs::filesystem_error& error) {
        if (!temp_directory.empty()) {
            std::error_code ignored;
            fs::remove_all(temp_directory, ignored);
        }
        std::cerr << "File operation failed: " << error.what() << '\n';
        return 2;
    }
}
