#include <iostream>
#include <string>
#include "./errf.hpp"
#include "./parse_matrix.hpp"
#include "../classes/matrix_functions/Matrix.hpp"
using namespace std;

void take_user_input() {
    string strA;
    getline(cin, strA);
    if (strA.empty()) {
        errf();
    }
    Matrix a(parse_matrix(strA));
    if (a.get_rows() == 0) {
        errf();
    }
    string opStr;
    getline(cin, opStr);
    if (opStr.length() != 1) {
        errf();
    }
    char op = opStr[0];

    Matrix result;

    switch (op) {
    case '+':
    case '-':
    case '*':
    case '/': {
        string strB;
        getline(cin, strB);
        if (strB.empty()) {
            errf();
        }
        Matrix b(parse_matrix(strB));
        if (b.get_rows() == 0) {
            errf();
        }

        if (op == '+') {
            result = a + b;
        }
        else if (op == '-') {
            result = a - b;
        }
        else if(op == '*'){
            result = a * b;
        } else {
            // result = a / b;
        }
        cout << result.tostring() << endl;
        break;
    }
    case '^': {
        string pStr;
        getline(cin, pStr);
        if (pStr.empty()) {
            errf();
        }

        for (int i = 0; i < pStr.length(); i++) {
            if (pStr[i] < '0' || pStr[i] > '9') {
                errf();
            }
        }

        if (pStr.length() > 9) {
            errf();
        }

        int p = stoi(pStr);
        result = a.power(p);
        cout << result.tostring() << endl;
        break;
    }
   
    case 'T':
    case 't': {
        result = a.transpose();
        cout << result.tostring() << endl;
        break;
    }
    /*case 'I':
    case 'i': {
        if (a.get_rows() != a.get_columns()) {
            cout << "Error: Inverse needs a square matrix." << endl;
            return;
        }
        result = a.inverse();
        cout << result.tostring() << endl;
        break;
    }*/
    case 'D':
    case 'd': {
        cout << a.determinant() << endl;
        break;
    }
    default:
        errf();
    }
}