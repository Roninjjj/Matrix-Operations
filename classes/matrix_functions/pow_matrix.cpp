#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;

Matrix Matrix::power(int p){
    if (!is_square() || p < 0) {
        errf();
    }
    // Identity matrix
    Matrix result(1, rows);
    for (int step = 0; step < p; step++) {
        result = result * values;
    }
    return result;
}