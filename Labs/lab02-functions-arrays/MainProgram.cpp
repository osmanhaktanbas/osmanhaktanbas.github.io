#include "functions.hpp"
#include <stdexcept>
#include <iostream>
using namespace std;
// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum = arr[i] + sum;
    }

    return sum;
}
int findMax(const int arr[], int n) {
    int max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] >= max) {
            max = arr[i];
        }
    }
    return max;
}
void reverseArray(int arr[], int n) {
    int temp;
    for(int i = 0; i < n/2; i++) {
        temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
}
bool isSorted(const int arr[], int n) {
    
    for(int i = 0; i < n; i++) {
        if(arr[i] < arr[i-1]) {
            return false;
        }
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int count = 0;
    int sum = sumArray(arr, n);
    for(int i = 0; i < n; i++) {
        if(arr[i] * n > sum) {
            count++;
        }
    }
    return count;

}
