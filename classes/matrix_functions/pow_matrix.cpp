#include "./Matrix.hpp"
using namespace std;

Matrix Matrix::power(int p){
    if (!is_square() || p < 0) {
        // invalid
    }
    // Identity
    Matrix result(1, rows);
    for (int step = 0; step < p; step++) {
        result = result * values;
    }
    return result;
}