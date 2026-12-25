// #include <iostream>
// #include "./Matrix.hpp"
// #include "../../free_functions/errf.hpp"
// using namespace std;

// Matrix Matrix::operator/(Matrix k) {
//     if(!k.is_square()) {
//         errf();
//     }
//     if(k.determinant() == 0) {
//         errf();
//     }
//     if (columns != k.rows) {
//         errf();
//     }
//     Matrix k_inv = k.inverse();
//     Matrix result;
//     result = *this * k_inv;
//     return result;
// }
// Matrix Matrix::operator/(float x) {
//     float dividend = 1/x;
//     Matrix result = *this * dividend;
//     return result;
// }
