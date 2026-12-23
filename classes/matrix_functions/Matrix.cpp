#include <vector>
#include "./Matrix.hpp"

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