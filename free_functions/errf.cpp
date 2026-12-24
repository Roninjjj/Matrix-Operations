#include <iostream>
using namespace std;

void errf(){
    cout << "ERROR";
    exit(0);
}

void errf(int id){
    cout << "\nError detected from the ID " << id << '\n';
    cout << "Letting code execution continue...\n";
}