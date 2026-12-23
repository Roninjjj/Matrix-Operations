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
    vector<vector<float>> x({ { 1, 2 },{ 3, 4 } });
    vector<vector<float>> y({ { 5, 6 },{ 7, 8 } });
    Matrix A(x);
    Matrix B(y);
    Matrix C = A * B;
    print_matrix(C);

    vector<vector<float>> z({
        { 3, 9},
        {2, 3}
    });
    Matrix Z(z);
    print_matrix(Z * 4);
}