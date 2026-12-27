#include "./Matrix.hpp"
#include <string>
#include "..//complex_functions//Complex.hpp"
using namespace std;

string clearvalue(Complex value) {
    string text = value.print_complex();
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
