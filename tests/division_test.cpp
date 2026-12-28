#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

int main() {
    vector<vector<Complex>> x({
        { Complex(1, 0), Complex(2, 0) },
        { Complex(3, 0), Complex(4, 0) }
    });
    vector<vector<Complex>> y({
        { Complex(5, 0), Complex(6, 0) },
        { Complex(7, 0), Complex(8, 0) }
    });
    Matrix A(x);
    Matrix B(y);
    Matrix C = A / B;
    cout << C.tostring() << '\n';
    Matrix D = A / Complex(5, 0);
    cout << D.tostring() << '\n';
    cout << (D / Complex()).tostring();
    return 0;
}