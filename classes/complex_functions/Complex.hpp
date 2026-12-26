#pragma once
#include <string>
using namespace std;
class Complex {
    private:
        float real;
        float imag;
    public:
        Complex();
        Complex(float, float);
        void set_real(float);
        void set_imag(float);
        float get_real(void);
        float get_imag(void);
        float mod(void);
        string print_complex(void);
        Complex operator+(Complex);
        Complex operator+(float);
        Complex operator-(Complex);
        Complex operator-(float);
        Complex operator*(Complex);
        Complex operator*(float);
        Complex operator/(Complex);
        Complex operator/(float);
        Complex& operator+=(Complex);
        Complex& operator+=(float);
        Complex& operator-=(Complex);
        Complex& operator-=(float);
        Complex& operator*=(Complex);
        Complex& operator*=(float);
        Complex& operator/=(Complex);
        Complex& operator/=(float);
        friend Complex operator-(float, Complex);
        friend Complex operator/(float, Complex);
        friend Complex pow(Complex, int);
};