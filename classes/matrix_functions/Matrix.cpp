#include <vector>
#include "./Matrix.hpp"

Matrix::Matrix(){
    rows = 0;
    columns = 0;
    values = {};
}

Matrix::Matrix(int identity_key, int side){
    if(identity_key != 1) {
        // invalid;
    }
    rows = side;
    columns = side;
    values = vector<vector<float>>(side, vector<float>(side, 0.0f));
    for (int i = 0; i < side; i++) {
        values[i][i] = 1.0f;
    }
}

Matrix::Matrix(vector<vector<float>> matrix_form){
    rows = matrix_form.size();
    columns = matrix_form[0].size();
    values = matrix_form;
};

int Matrix::get_rows(){
    return rows;
}

int Matrix::get_columns(){
    return columns;
}

float Matrix::at(int x, int y){
    return values[x][y];
}

bool Matrix::is_square(){
    return (rows == columns);
}