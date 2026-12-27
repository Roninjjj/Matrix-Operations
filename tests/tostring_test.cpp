#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

int main() {
    vector<vector<Complex>> x({
        { Complex(1, 0), Complex(2, 0) },
        { Complex(3, 0), Complex(4, 0) },
        { Complex(5, 0), Complex(6, 0) }
    });
    Matrix A(x);

    cout << A.tostring();
    return 0;
}