#include "Complex.h"
#include <cmath>
#include <iostream>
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
void Complex::print_complex() {
    cout << real << " + " << imag << "i" << endl;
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