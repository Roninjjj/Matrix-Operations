#include "../classes/matrix_functions/Matrix.hpp"
#include <iostream> 
#include <vector>
using namespace std;

void print_matrix(Matrix mat) {
    for (int i = 0; i < mat.get_rows(); i++) {
        for (int j = 0; j < mat.get_columns(); j++)
            cout << mat.at(i, j).print_complex() << " ";
        cout << endl;
    }
}

int main(){
    vector<vector<Complex>> matrix_form({
        {Complex(3.4, 0), Complex(2.9, 0)},
        {Complex(1.8, 0), Complex(2.32, 0)},
        {Complex(1.1, 0), Complex()}
    });
    Matrix z(matrix_form);
    print_matrix(z.transpose());
    return 0;
}