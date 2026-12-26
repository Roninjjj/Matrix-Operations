#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

void print_matrix(Matrix mat) {
    for (int i = 0; i < mat.get_rows(); i++) {
        for (int j = 0; j < mat.get_columns(); j++)
            cout << mat.at(i, j).print_complex() << " ";
        cout << endl;
    }
}
int main() {
    vector<vector<Complex>> x({
        { Complex(1, 0), Complex(2, 0) },
        { Complex(65, 0), Complex(1, 0) }
    });
    vector<vector<Complex>> y({
        { Complex(5, 0), Complex(7, 0) },
        { Complex(7, 0), Complex(5, 0) }
    });
    Matrix A(x);
    Matrix B(y);
    Matrix C = A - B;
    print_matrix(C);
    return 0;
}