#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<Complex>> x({
        { Complex(1, 0), Complex(2, 0) },
        { Complex(3, 0), Complex(4, 0) }
    });
    Matrix A(x);
    Matrix C = A.inverse();
    cout << C.tostring();
    return 0;
}