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
    Matrix a({
        { Complex(1, 0), Complex(2, 0), Complex(3, 0) },
        { Complex(4, 0), Complex(5, 0), Complex(6, 0) }
        });
    Matrix b({
        { Complex(7, 0), Complex(8, 0) },
        { Complex(9, 0), Complex(10, 0) },
        { Complex(11, 0), Complex(12, 0) }
        });
    print_matrix(a * b);   // expected   58 64 / 139 154

    // complex
    Matrix c({
        { Complex(1, 1), Complex(2, 0) },
        { Complex(0, 0), Complex(0, 1) }
        });
    Matrix d({
        { Complex(1, -1), Complex(0, 0) },
        { Complex(0, 1), Complex(3, 0) }
        });
    print_matrix(c * d);   // expected  2+2i 6 / -1 3i

    // multiply by a complex number
    print_matrix(a * Complex(0, 1));   //expected   i 2i 3i / 4i 5i 6i

    //expected   error: a has 3 columns but only 2 rows
    print_matrix(a * a);
    return 0;
}