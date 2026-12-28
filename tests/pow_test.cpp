#include "../classes/matrix_functions/Matrix.hpp"
#include <stdexcept>
#include <vector>
#include <iostream>
using namespace std;

void print_matrix(Matrix mat) {
    for (int i = 0; i < mat.get_rows(); i++) {
        for (int j = 0; j < mat.get_columns(); j++)
            cout << mat.at(i, j).print_complex() << " ";
        cout << endl;
    }
}

int main(){
    vector<vector<Complex>> test({
        {Complex(1, 0), Complex(2, 0), Complex(3, 0), Complex(4, 0)},
        {Complex(5, 0), Complex(6, 0), Complex(7, 0), Complex(8, 0)},
        {Complex(9, 0), Complex(10, 0), Complex(11, 0), Complex(12, 0)},
        {Complex(13, 0), Complex(14, 0), Complex(15, 0), Complex(16, 0)}
    });
    Matrix test2(test);
    Matrix test3 = test2.power(2);
    print_matrix(test3);
    // zero power
    Matrix test4 = test2.power(0);
    print_matrix(test4);
    // negative power
    Matrix test5 = test2.power(-1); 
    print_matrix(test5);
    return 0;
}