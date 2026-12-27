#include "./free_functions/take_user_input.hpp"
#include <stdexcept>
#include <iostream>
using namespace std;

int main(){
    while(1){
        try{
            take_user_input();
        } catch (runtime_error e){
            cout << "ERROR\n";
            continue;
        }
    }
}