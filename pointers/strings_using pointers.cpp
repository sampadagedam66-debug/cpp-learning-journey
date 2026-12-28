#include <iostream>
using namespace std;

int main() {
    char name[50];

    cout << "Enter a word: ";
    cin.width(50);        // stops input from overflowing the array
    cin >> name;

    char *ptr = name;
    while (*ptr != '\0') {
        ptr++;
    }

    int length = ptr - name;
    cout << "Length = " << length << endl;

    cout << "Reversed = ";
    while (ptr != name) {
        ptr--;
        cout << *ptr;
    }
    cout << endl;

    return 0;
}