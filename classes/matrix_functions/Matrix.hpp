#include <vector>
#include <string>

using namespace std;
class Matrix {
    private: 
        int rows;
        int columns;
        vector<vector<float>> values;
    public:
        Matrix();
        Matrix(int, int);
        Matrix(vector<vector<float>>);
        Matrix operator+(Matrix);
        Matrix operator-(Matrix);
        Matrix operator*(Matrix);
        Matrix operator*(float);
        Matrix operator^(int);
        Matrix power(int);
        Matrix transpose();
        float determinant();
        Matrix inverse();
        Matrix operator/(Matrix);
        Matrix operator/(float);
        string to_string();
        int get_rows();
        int get_columns();
        float at(int, int);
        bool is_square();
};