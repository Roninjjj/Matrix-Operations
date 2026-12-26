#include "./Matrix.hpp"
using namespace std;

Matrix Matrix::transpose() {
    // rows and columns are swapped
    vector<vector<Complex>> answer(columns, vector<Complex>(rows));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            answer[j][i] = values[i][j];
    return Matrix(answer);
}
