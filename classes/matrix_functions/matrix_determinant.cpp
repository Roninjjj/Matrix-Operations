#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;

float Matrix::determinant() {
    if (!is_square()) {
        errf();
    }
    else if (rows == 1) {
        return values[0][0];
    }
    else if (rows == 2) {
        return values[0][0] * values[1][1] - values[0][1] * values[1][0];
    }
    else {
        float det = 0;
        for (int i = 0; i < columns; i++) {
                vector<vector<float>> submatrix (rows - 1, vector<float>(columns - 1));
            for (int j = 1; j < rows; j++) {
                int subcol = 0;
                for (int k = 0; k < columns; k++) {
                    if (k == i) continue;
                    submatrix[j - 1][subcol] = values[j][k];
                    subcol++;
                }
            }
            det += (i % 2 == 0 ? 1 : -1) * values[0][i] * Matrix(submatrix).determinant();
        }
        return det;
    }
}
