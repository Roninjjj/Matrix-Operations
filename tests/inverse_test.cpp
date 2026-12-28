#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<Complex>> x({
        { Complex(2, 0), Complex(4, 0) },
        { Complex(1, 0), Complex(3,0) }
    });
    Matrix A(x);
    Matrix C = A.inverse();
    cout << C.tostring() << '\n';
    vector<vector<Complex>> e({
        { Complex(2, 0), Complex(4, 0) },
        { Complex(1, 0), Complex(2, 0) }
    });
    Matrix D(e);
    Matrix M = D.inverse();
    cout << M.tostring();
    return 0;
}