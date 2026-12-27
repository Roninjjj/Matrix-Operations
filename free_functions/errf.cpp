#include <iostream>
#include <stdexcept>
using namespace std;

[[noreturn]] void errf(){
    throw runtime_error("ERROR");
}

void errf(int id){
    cout << "\nError detected from the ID " << id << '\n';
    cout << "Letting code execution continue...\n";
}

void errf(string text){
    cout << "\nError detected: " << text << '\n';
    cout << "Letting code execution continue...\n";
}