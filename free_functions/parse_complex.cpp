#include <iostream>
#include <sstream>
#include "../classes/complex_functions/Complex.hpp"
using namespace std;

Complex parse_complex(string input) {
    Complex result; char i; float x=0 ,y=0, first_value=0;
    bool flag = false;
    
    stringstream ss(input);

    if (ss.peek() == '-') {
        ss.get();
        if (ss.peek() == 'i') {
            y = -1;
            ss >> i >> x;
            flag = true;
        }
        else {
            ss.unget();
        }
    }
    else if (ss.peek() == 'i') {
        y = 1;
        ss >> i >> x;
    }
    if (!flag && (ss >> first_value)) {
        if (ss.peek() == 'i') {
            y = first_value;
            ss >> i >> x; 
        }
        else if (ss.peek() != 'i') {
            x = first_value;
            char sign;
            if (ss >> sign) {
                if (ss.peek() == 'i') {
                    y = (sign == '-') ? -1 : 1;
                }
                else {
                    ss >> y;
                    if (sign == '-') y= -y;
                }
            }
        }
    }


    result.set_real(x);
    result.set_imag(y);
    return result;
}