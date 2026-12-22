#include <sstream>
#include <string>
#include <vector>
using namespace std;
vector<string> split(string input, char splitter){
    vector<string> output = {};
    istringstream stream(input);
    while(getline(stream, input, splitter)){
        output.push_back(input);
    }
    return output;
}