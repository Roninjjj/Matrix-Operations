#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;

Matrix Matrix::operator*(Matrix other){
    if (columns != other.rows) {
            errf();
    }
    vector<vector<float>> answer(rows, vector<float>(other.columns));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < other.columns; j++) {
            float total = 0;
            for (int k = 0; k < columns; k++)
                total += values[i][k] * other.values[k][j];
            answer[i][j] = total;
        }
    }
    return Matrix(answer);
}

Matrix Matrix::operator*(float scale) {
    vector<vector<float>> answer(rows, vector<float>(columns));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            answer[i][j] = values[i][j] * scale;
    return Matrix(answer);
}