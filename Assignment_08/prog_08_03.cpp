// Name: Hardik Sharma
// Roll Number: 1024150317
// Assignment: Assignment_08

#include <iostream>
using namespace std;

template <class T>
T findMin(T arr[], int n) {
    T min = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] < min)
            min = arr[i];
    }
    return min;
}
int main() {
    int arr[] = {5, 2, 9, 1};
    cout << "Min: " << findMin(arr, 4);
}