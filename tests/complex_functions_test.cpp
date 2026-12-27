#include "../classes/complex_functions/Complex.hpp"
#include "../free_functions/parse_complex.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string A = "1+i";
    string B = "1-i";

    Complex A_cmplx = parse_complex(A);
    Complex B_cmplx = parse_complex(B);

    A_cmplx.print_complex();
    B_cmplx.print_complex();

    Complex D = A_cmplx + B_cmplx;
    Complex E = A_cmplx - B_cmplx;
    Complex F = A_cmplx * B_cmplx;
    Complex G = A_cmplx / B_cmplx;

    cout << D.print_complex() << endl;
    cout << E.print_complex() << endl;
    cout << F.print_complex() << endl;
    cout << G.print_complex() << endl;

    cout << parse_complex("1.2.3").print_complex() << endl;
    return 0;
}