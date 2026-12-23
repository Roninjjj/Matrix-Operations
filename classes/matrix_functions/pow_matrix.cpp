#include "./Matrix.hpp"
using namespace std;

Matrix Matrix::power(int p){
    if (rows != columns || p < 0) {
        // invalid
    }
    vector<vector<float>> temp(rows, vector<float>(columns, 0.0f));
    // Identity
    for (int i = 0; i < rows; i++) {
        temp[i][i] = 1.0f;
    }
    Matrix result(temp);
    for (int step = 0; step < p; step++) {
        result = result * values;
    }
    return result;
}

// Matrix A;
// Matrix B;
// A.mult(B);
// A * B;