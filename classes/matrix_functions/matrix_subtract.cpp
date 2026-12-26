#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;

Matrix Matrix::operator-(Matrix k) {
    vector<vector<Complex>> RESULT;
    RESULT.resize(rows, vector<Complex>(columns, Complex(0, 0)));

    if (rows != k.rows || columns != k.columns) {
        errf();
    }
    else {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                RESULT[i][j] = values[i][j] - k.values[i][j];
            }
        }
        return Matrix(RESULT);
    }
}
