#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "How many students? ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number." << endl;
        return 1;
    }

    int *marks = new int[n];   // memory created while the program runs
    int sum = 0;

    cout << "Enter marks: ";
    for (int i = 0; i < n; i++) {
        cin >> *(marks + i);
        sum += *(marks + i);
    }

    cout << "Average = " << (float)sum / n << endl;

    delete[] marks;     // free the memory
    marks = nullptr;    // don't keep the old address

    return 0;
}