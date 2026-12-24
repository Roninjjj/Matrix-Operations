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

int main(){
    vector<vector<float>> matrix_form({
        {3.4, 2.9},
        {1.8, 2.32},
        {1.1, 0}
    });
    Matrix z(matrix_form);
    print_matrix(z.transpose());
}