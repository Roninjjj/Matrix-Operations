#include "../../free_functions/split.hpp"
#include <climits>
#include <cstdlib>
#include <string>
#include <vector>

#include <iostream>
using namespace std;

vector<vector<float>> parse_matrix(string input){
    vector<vector<float>> matrix = {};
    if(input.size() < 3 || input[0] != '[' || input[input.size()-1] != ']') {
        cout << "ERROR1";
    }
    string between = input.substr(1, input.size() - 2);
    if(between.find('[') != string::npos || between.find(']') != string::npos){
        cout << "ERROR2";
    }
    vector<string> rows = split(between, ';');
    if(rows.size() > 100){
        cout << "ERROR3";
    }
    int first_row_size = INT_MAX;
    bool first_row_set = false;
    for(string row : rows){
        vector<string> elements = split(row, ' ');
        if(!first_row_set) {
            first_row_size = elements.size();
            first_row_set = true;

        }
        if(first_row_set && (elements.size() != first_row_size)){
            cout << "ERROR4";
        }
        vector<float> matrix_row = {};
        for(string element : elements){
            char *endptr;
            float value = strtod(element.c_str(), &endptr);
            if(
                element.empty() ||
                *endptr != '\0'
            ) {
                cout << "ERROR5";
            }
            matrix_row.push_back(value);
        }
        matrix.push_back(matrix_row);
    }
    return matrix;
}