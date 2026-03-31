#include <iostream>
using namespace std;

int main() 
{
    int integer = 1;

    // Declare pointer and store address
    int *pPointer = nullptr;

    // Assign address of integer
    pPointer = &integer;

    cout << "Integer: " << integer << endl;
    cout << "Address of integer: " << &integer << endl;

    cout << "pPointer: " << pPointer << endl;
    cout << "Address of pointer: " << &pPointer << endl;

    return 0;
}