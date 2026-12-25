#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

int main() {
    vector<vector<float>> x({ { 1, 2},{ 3, 4 },{5, 6} });
    Matrix A(x);

    cout << A.tostring();
    return 0;
}