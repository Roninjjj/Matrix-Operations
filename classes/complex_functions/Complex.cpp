#include "Complex.hpp"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include "../../free_functions/errf.hpp"
#define ll long long
using namespace std;

Complex::Complex() {
    real = 0;
    imag = 0;
}

Complex::Complex(float real, float imag) : real(real), imag(imag) {}

void Complex::set_real(float real) {
    this->real = real;
}
void Complex::set_imag(float imag) {
    this->imag = imag;
}
float Complex::get_real() {
    return real;
}
float Complex::get_imag() {
    return imag;
}
string Complex::print_complex() {
    stringstream ss;
    if (imag == 0) {
        ss << real;
    }
    else if (real == 0) {
        if (imag == 1){
            ss << 'i';
        }
        else if (imag == -1) {
            ss << '-' << 'i';
        }
        else {
            ss << imag << 'i';
        }
    }
    else if (imag < 0) {
        if (imag == -1) {
            ss << real << '-' << 'i';
        }
        else {
            ss << real << "-" << imag * -1 << "i";
        }
    }
    else if (imag > 0) {
        if (imag == 1) {
            ss << real << '+' << 'i';
        }
        else {
            ss << real << '+' << imag << 'i';
        }
    }
    return ss.str();
}
Complex Complex::operator+(Complex y) {
    Complex result;
    result.real = real + y.real;
    result.imag = imag + y.imag;
    return result;
}
Complex Complex::operator+(float x) {
    Complex result;
    result.real = real + x;
    result.imag = imag;
    return result;
}
Complex Complex::operator-(Complex y) {
    Complex result;
    result.real = real - y.real;
    result.imag = imag - y.imag;
    return result;
}
Complex Complex::operator-(float x) {
    Complex result;
    result.real = real - x;
    result.imag = imag;
    return result;
}
Complex Complex::operator*(Complex y){
    Complex result;
    result.real = (real * y.real) - (imag * y.imag);
    result.imag = (real * y.imag) + (imag * y.real);
    return result;
}
Complex Complex::operator*(float x){
    Complex result;
    result.real = x * real;
    result.imag = x * imag;
    return result;
}
Complex Complex::operator/(Complex y) {
    Complex result;
    if (y.real == 0 && y.imag == 0) errf();
    result.real = ((real*y.real)+(imag*y.imag)) / ((y.real*y.real) + (y.imag*y.imag));
    result.imag = ((imag*y.real) - (real*y.imag)) / ((y.real*y.real) + (y.imag*y.imag));
    return result;
}
Complex Complex::operator/(float x) {
    Complex result;
    if (x == 0) errf();
    float factor = 1/x;
    result = *this * factor;
    return result;
}
Complex operator+(float x, Complex a) {
    return a + x;
}
Complex operator*(float x, Complex a) {
    return a * x;
}
Complex operator-(float x, Complex a) {
    Complex result;
    result.real = x - a.real;
    result.imag = a.imag * -1;
    return result;
}
Complex operator/(float x, Complex a) {
    Complex dividend;
    Complex result;
    dividend.set_real(x);
    dividend.set_imag(0);
    result = dividend / a;
    return result;
}
Complex& Complex::operator+=(Complex a) {
    *this = *this + a;
    return *this;
}
Complex& Complex::operator+=(float x) {
    *this = *this + x;
    return *this; 
}
Complex& Complex::operator*=(Complex a) {
    *this = *this * a;
    return *this;
}
Complex& Complex::operator*=(float x) {
    *this = *this * x;
    return *this;
}
Complex& Complex::operator-=(Complex a) {
    *this = *this - a;
    return *this;
}
Complex& Complex::operator-=(float x) {
    *this = *this - x;
    return *this;
}
Complex& Complex::operator/=(Complex a) {
    *this = *this / a;
    return *this;
}
Complex& Complex::operator/=(float x) {
    *this = *this / x;
    return *this;
}
float Complex::mod() {
    float modulus = sqrt(real*real + imag*imag);
    return modulus;
}
Complex pow(Complex base, int exp) {
    Complex result;
    if (exp <0) {
        base = 1.0 / base;
    }
    result.set_real(1);
    result.set_imag(0);

    while (exp > 0) {
        if (exp % 2 == 1) {
            result = result * base;
        }
        base = base * base;
        exp = exp /2;
    }
    return result;
}