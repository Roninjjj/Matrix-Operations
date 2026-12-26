#include "Complex.hpp"
#include <iostream>
#include <string>
#include <sstream>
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
        ss << imag << "i";
    }
    else if (imag < 0) {
        ss << real << "-" << imag * -1 << "i";
    }
    else if (imag > 0) {
        ss << real << "+" << imag << "i";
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
    result.real = ((real*y.real)+(imag*y.imag)) / ((y.real*y.real) + (y.imag*y.imag));
    result.imag = ((imag*y.real) - (real*y.imag)) / ((y.real*y.real) + (y.imag*y.imag));
    return result;
}
Complex Complex::operator/(float x) {
    Complex result;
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