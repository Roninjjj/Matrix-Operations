#include "../classes/matrix_functions/Matrix.hpp"
#include <vector>
#include <iostream>
using namespace std;

void print_matrix(Matrix mat) {
    for (int i = 0; i < mat.get_rows(); i++) {
        for (int j = 0; j < mat.get_columns(); j++)
            cout << mat.at(i, j) << " ";
        cout << endl;
    }
}

int main(){
    vector<vector<float>> test({
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    });
    Matrix test2(test);
    Matrix test3 = test2.power(2);
    print_matrix(test3);
}