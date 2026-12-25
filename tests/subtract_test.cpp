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
    vector<vector<float>> x({ { 1, 2 },{ 65, 1 } });
    vector<vector<float>> y({ { 5, 7 },{ 7, 5 } });
    Matrix A(x);
    Matrix B(y);
    Matrix C = A - B;
    print_matrix(C);
    return 0;
}