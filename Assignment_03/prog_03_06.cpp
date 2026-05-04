// Name: Hardik Sharma
// Roll Number: 1024150317
// Assignment: Assignment_03

#include <iostream>
using namespace std;

inline int cube(int x) {
    return x * x * x;
}
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    cout << "Cube = " << cube(n);
    return 0;
}