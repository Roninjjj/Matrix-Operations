#include <iostream>
#include <sstream>
#include "../classes/complex_functions/Complex.hpp"
using namespace std;

Complex parse_complex(string input) {
    Complex result; char i; int x,y;
    stringstream ss(input);
    ss >> x >> y >> i;
    result.set_real(x);
    result.set_imag(y);
    return result;
}