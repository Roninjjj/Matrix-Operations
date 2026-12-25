#include <iostream>
using namespace std;

[[noreturn]] void errf(){
    cout << "ERROR";
    exit(1);
}

void errf(int id){
    cout << "\nError detected from the ID " << id << '\n';
    cout << "Letting code execution continue...\n";
}