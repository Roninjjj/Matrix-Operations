#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;

Matrix Matrix::operator/(Matrix k) {
    if(!k.is_square()) {
        errf();
    }
    if(k.determinant().get_imag() == 0 && k.determinant().get_real() == 0) {
        errf();
    }
    if (columns != k.rows) {
        errf();
    }
    Matrix k_inv = k.inverse();
    Matrix result;
    result = *this * k_inv;
    return result;
}
Matrix Matrix::operator/(Complex x) {
    if (x.get_real() == 0 && x.get_imag() == 0) {
        errf();
    }
    Complex dividend = 1/x;
    Matrix result = *this * dividend;
    return result;
}
