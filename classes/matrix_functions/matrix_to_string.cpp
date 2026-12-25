#include "./Matrix.hpp"
#include <string>
using namespace std;

string clearvalue(float value) {
    string text = to_string(value);
    if (text.find('.') != string::npos) {
        text.erase(text.find_last_not_of('0') + 1);
        if (text.back() == '.' && !text.empty()) {
            text.pop_back();
        }
    }
    return text;
}
    

string Matrix::tostring() {
    string result = "[";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (j == columns - 1) {
                result += clearvalue(values[i][j]);
            }
            else {
                result += clearvalue(values[i][j]) + " ";
            }
        }
    if (i == rows - 1) {
        result += "";
    }
    else {
        result += ";";
    }
    }
        result += "]";
        return result;
}
