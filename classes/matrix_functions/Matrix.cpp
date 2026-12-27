#include <vector>
#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"

Matrix::Matrix(){
    rows = 0;
    columns = 0;
    values = {};
}

Matrix::Matrix(int identity_key, int side){
    if(identity_key != 1) {
        errf(); 
    }
    rows = side;
    columns = side;
    values = vector<vector<Complex>>(side, vector<Complex>(side, Complex(0,0)));
    for (int i = 0; i < side; i++) {
        values[i][i] = Complex(1, 0);
    }
}

Matrix::Matrix(vector<vector<Complex>> matrix_form){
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

Complex Matrix::at(int x, int y){
    return values[x][y];
}

bool Matrix::is_square(){
    return (rows == columns);
}