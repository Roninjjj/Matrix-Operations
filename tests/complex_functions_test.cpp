#include "../classes/complex_functions/Complex.hpp"
#include "../free_functions/parse_complex.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
//     float x, y, z, w;
//     cin >> x >> y;
//     cin >> z >> w;
//     Complex number(x, y);
//     Complex Num2(z,w);
//     number.print_complex();
//     Num2.print_complex();
//     Complex result = number + Num2;
//     result.print_complex();
//     Complex result2 = number + 2.0;
//     result2.print_complex();
//     Complex result3 = number - Num2;
//     result3.print_complex();
//     Complex result4 = number - 2.0;
//     result4.print_complex();
//     Complex result5 = number * Num2;
//     result5.print_complex();
//     Complex result6 = number * 2.0;
//     result6.print_complex();
//     Complex result7 = number / Num2;
//     result7.print_complex();
//     Complex result8 = number / 2.0;
//     result8.print_complex();

    string input1, input2;
    float p = 5;
    getline(cin, input1);
    Complex Num3 = parse_complex(input1);

//     Complex result9 = Num3 + Num3;
    cout << Num3.print_complex();
//     result9.print_complex();
//     Complex result10 = 2.0 / Num3;
//     result10.print_complex();
//     Complex result11 = 2.0 - Num3;
//     result11.print_complex();
//     Complex result12 = pow(Num3, 2);
//     result12.print_complex();
//     float result13 = Num3.mod();
//     Num3 += 5;
//     cout << Num3.print_complex() << endl;
//     cout << result13 << endl;
}