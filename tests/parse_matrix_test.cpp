#include "../free_functions/parse_matrix.hpp"
#include <string>
#include <iostream>
#include <vector>
using namespace std;

int main(){
    while(1){
        string input;getline(cin, input);
        vector<vector<Complex>> matrix = parse_matrix(input);
        for(int i = 0; i < matrix.size();i++){
            cout << "Row " << (i + 1) << ": ";
            for(int j = 0; j < matrix[i].size();j++) cout << matrix[i][j].print_complex() << ' ';
            cout << '\n';
        } 
    }
}