// Name: Hardik Sharma
// Roll Number: 1024150317
// Assignment: Assignment_05

#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base Constructor\n";
    }
    ~Base() {
        cout << "Base Destructor\n";
    }
};
class Derived : public Base {
public:
    Derived() {
        cout << "Derived Constructor\n";
    }

    ~Derived() {
        cout << "Derived Destructor\n";
    }
};
int main() {
    Derived d;
    return 0;
}