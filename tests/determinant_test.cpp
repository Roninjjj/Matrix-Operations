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
        { Complex(1, 2), Complex(2, 1), Complex(3, 1) },
        { Complex(2, 1), Complex(1, 3), Complex(4, 2) },
        { Complex(3, 2), Complex(1,1),  Complex(3, 1)}
    }); // Expected 7+i
    Matrix A(x);
    Complex det = A.determinant();
    cout << det.print_complex() << '\n';
    vector<vector<Complex>> u({
        { Complex(1, 2), Complex(2, 1), Complex(3, 1) },
        { Complex(2, 1), Complex(1, 3), Complex(4, 2) },
       
    }); // Expected error
    Matrix C(u);
    Complex det2 = C.determinant();
    cout << det.print_complex();
    return 0;
}