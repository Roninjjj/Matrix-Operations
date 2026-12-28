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
    // normal numbers
    vector<vector<Complex>> matrix_form({
        { Complex(3.4, 0), Complex(2.9, 0) },
        { Complex(1.8, 0), Complex(2.32, 0) },
        { Complex(1.1, 0), Complex(0, 0) }
        });
    Matrix z(matrix_form);
    print_matrix(z.transpose());
    // expected:
    // 3.4 1.8 1.1
    // 2.9 2.32 0

    // complex
    vector<vector<Complex>> complex_form({
        { Complex(1, 2), Complex(-3, 4.5) },
        { Complex(2.5, -2), Complex(0, 7) },
        { Complex(0, -1), Complex(-1, -1) }
        });
    Matrix c(complex_form);
    print_matrix(c.transpose());
    // expected:
    // 1+2i 2.5-2i -i
    // -3+4.5i 7i -1-i
    return 0;
}