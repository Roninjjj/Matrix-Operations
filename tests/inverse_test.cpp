#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<float>> x({ { 1, 2 },{ 3, 4 } });
    Matrix A(x);
    Matrix C = A.inverse();
    cout << C.tostring();
    return 0;
}