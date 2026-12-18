#include <iostream>
using namespace std;

//Pass by value: the function gets a copy, so the original doesn't change
void incrementByValue(int x) {
    x++;
}

// Pass by pointer: the function gets the address, so it changes the original
void incrementByPointer(int *x) {
    (*x)++;
}

// Pass by reference: same effect, cleaner syntax
void incrementByReference(int &x) {
    x++;
}

// Swap two numbers using pointers
void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // 1. What a pointer is
    int age = 18;
    int *ptr = &age;   // ptr stores the address of age

    cout << "Value of age        : " << age << endl;
    cout << "Address of age      : " << &age << endl;
    cout << "Value stored in ptr : " << ptr << endl;
    cout << "Value ptr points to : " << *ptr << endl;

    // 2. Changing a variable through its pointer
    *ptr = 19;
    cout << "\nAfter *ptr = 19, age = " << age << endl;

    // 3. Pass by value vs pointer vs reference
    int num = 5;
    incrementByValue(num);
    cout << "\nAfter incrementByValue     : " << num << endl;  // 5
    incrementByPointer(&num);
    cout << "After incrementByPointer   : " << num << endl;    // 6
    incrementByReference(num);
    cout << "After incrementByReference : " << num << endl;    // 7

    // 4. Swapping with pointers
    int a = 10, b = 20;
    swapNumbers(&a, &b);
    cout << "\nAfter swap: a = " << a << ", b = " << b << endl;

    // 5. Pointers and arrays (array name is the address of the first element)
    int marks[5] = {85, 90, 78, 92, 88};
    int *p = marks;

    cout << "\nArray using pointer arithmetic:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "marks[" << i << "] = " << *(p + i)
             << "  (address: " << (p + i) << ")" << endl;
    }

    // 6. Null pointer: always check before using
    int *nullPtr = nullptr;
    if (nullPtr == nullptr) {
        cout << "\nnullPtr points to nothing, so it is safe to check but not to dereference." << endl;
    }

    return 0;
}