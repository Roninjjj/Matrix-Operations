#include <iostream>
#include <sstream>
#include <algorithm>
#include <string>
#include "../free_functions/errf.hpp"
#include "../classes/complex_functions/Complex.hpp"
using namespace std;

Complex parse_complex(string input) {
    Complex result; char i; float x=0 ,y=0, first_value=0;
    bool flag = false;    
    stringstream ss(input);
    int i_count = count(input.begin(), input.end(), 'i');
    int p_count = count(input.begin(), input.end(), '+');
    int m_count = count(input.begin(), input.end(), '-');

    if (input.empty() || input.find_first_not_of("0123456789.-+i") != string::npos || i_count > 1 || p_count > 1 || m_count > 2 || p_count + m_count > 2) errf();
    if (input.find("++") != string::npos ||
        input.find("--") != string::npos ||
        input.find("+-") != string::npos ||
        input.find("-+") != string::npos ||
        input.find("..") != string::npos ||
        input.find(".+") != string::npos ||
        input.find(".-") != string::npos ||
        input.find("-.") != string::npos ||
        input.find(".i") != string::npos) {
            errf();
        }
    if (input.back() == '+' || input.back() == '-') errf();
    if (input != "i" && input != "-i" && input.find_first_of("0123456789") == string::npos) errf();
    if (i_count == 1) {
        if (input.find('i') != input.length() -1) {
            if (input[input.find('i') +1] != '+' && input[input.find('i') + 1] != '-') {
                errf();
            }
        } 
    }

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
                if(sign != '+' && sign != '-') errf();
                if (ss.peek() == 'i') {
                    y = (sign == '-') ? -1 : 1;
                    ss >> i;
                }
                else {
                    ss >> y;
                    if (sign == '-') y = -y;
                    if (ss.peek() == 'i') {
                        ss >> i;
                    }
                    else {
                        x += y;
                        y = 0;
                    }
                }
            }
        }
    }

    if (ss.peek() != EOF) errf();
    result.set_real(x);
    result.set_imag(y);
    return result;
}