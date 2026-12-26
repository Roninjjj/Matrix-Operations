#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

int main() {
    vector<vector<float>> x({ { 1, 2 },{ 3, 4 } });
    vector<vector<float>> y({ { 5, 6 },{ 7, 8 } });
    Matrix A(x);
    Matrix B(y);
    Matrix C = A / B;
    cout << C.tostring();
    Matrix D = A / 5;
    cout << D.tostring();
    return 0;
}