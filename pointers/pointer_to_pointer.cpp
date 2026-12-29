#include <iostream>
using namespace std;

int main() {
    int number = 10;
    int *ptr = &number;   // holds the address of number
    int **pptr = &ptr;    // holds the address of ptr

    cout << "number = " << number << endl;
    cout << "*ptr   = " << *ptr << endl;
    cout << "**pptr = " << **pptr << endl;

    cout << "\nAddress of number: " << &number << endl;
    cout << "Value in ptr:      " << ptr << endl;
    cout << "Address of ptr:    " << &ptr << endl;
    cout << "Value in pptr:     " << pptr << endl;

    **pptr = 50;          // changes number through two pointers

    cout << "\nNew number = " << number << endl;

    return 0;
}