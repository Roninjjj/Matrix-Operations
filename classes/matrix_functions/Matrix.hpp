#include <vector>
#include "../complex_functions/Complex.hpp"
#include <string>

using namespace std;
class Matrix {
    private: 
        int rows;
        int columns;
        vector<vector<Complex>> values;
    public:
        Matrix();
        Matrix(int, int);
        Matrix(vector<vector<Complex>>);
        Matrix operator+(Matrix);
        Matrix operator-(Matrix);
        Matrix operator*(Matrix);
        Matrix operator*(Complex);
        Matrix operator^(int);
        Matrix power(int);
        Matrix transpose();
        Complex determinant();
        Matrix inverse();
        Matrix operator/(Matrix);
        Matrix operator/(Complex);
        string tostring();
        int get_rows();
        int get_columns();
        Complex at(int, int);
        bool is_square();
};