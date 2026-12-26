#include <iostream>
#include <sstream>
#include "../classes/complex_functions/Complex.hpp"
using namespace std;

Complex parse_complex(string input) {
    Complex result; char i; float x=0 ,y=0, first_value=0;
    
    stringstream ss(input);

    if (ss >> first_value) {
        if (ss.peek() == 'i') {
            y = first_value;
            ss >> i >> x; 
        }
        else if (ss.peek() != 'i') {
            x = first_value;
            ss >> y >> i;
        }
    }


    result.set_real(x);
    result.set_imag(y);
    return result;
}