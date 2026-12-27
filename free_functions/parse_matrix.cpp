#include "./split.hpp"
#include "./errf.hpp"
#include <climits>
#include "./parse_complex.hpp"
#include "../classes/complex_functions/Complex.hpp"
#include <string>
#include <vector>
using namespace std;

vector<vector<Complex>> parse_matrix(string input){
    vector<vector<Complex>> matrix = {};
    if(input.size() < 3 || input[0] != '[' || input[input.size()-1] != ']') {
        errf();
    }
    string between = input.substr(1, input.size() - 2);
    if(between.find('[') != string::npos || between.find(']') != string::npos){
        errf();
    }
    if(!between.empty() && between[between.size() -1] == ';'){
        errf();
    }
    vector<string> rows = split(between, ';');
    if(rows.size() > 100){
        errf();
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
            errf();
        }
        if(!row.empty() && row[row.size() -1] == ' '){
            errf();
        }
        if(elements.size() > 100){
            errf();
        }
        vector<Complex> matrix_row = {};
        for(string element : elements){
            Complex value = parse_complex(element);
            if(
                element.empty()
            ) {
                errf();
            }
            matrix_row.push_back(value);
        }
        matrix.push_back(matrix_row);
    }
    return matrix;
}