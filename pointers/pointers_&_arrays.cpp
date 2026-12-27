#include <iostream>
using namespace std;

// Adds all elements using only pointer notation
int arraySum(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}

//Returns the address of the largest element
int* findLargest(int* arr, int size) {
    int* largest = arr;
    for (int* p = arr + 1; p < arr + size; p++) {
        if (*p > *largest) {
            largest = p;
        }
    }
    return largest;
}

