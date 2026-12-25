#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream>
#include <vector>
using namespace std; 

void print_matrix(Matrix mat) {
    for (int i = 0; i < mat.get_rows(); i++) {
        for (int j = 0; j < mat.get_columns(); j++)
            cout << mat.at(i, j) << " ";
        cout << endl;
    }
}
int main() {
    vector<vector<float>> x({ { 7, 2, 1 },{ 0, 3, -1 },{-3, 4, -2} });
    Matrix A(x);
    float det = A.determinant();
    cout << det;
    return 0;
}