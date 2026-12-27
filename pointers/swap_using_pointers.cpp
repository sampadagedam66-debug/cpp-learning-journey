#include <iostream>
using namespace std;

void swapNumbers(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;

    swapNumbers(&a, &b);   // send the addresses

    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}