// Name: Hardik Sharma
// Roll Number: 1024150317
// Assignment: Assignment_02

#include <iostream>
using namespace std;

class Demo {
private:
    void show() {
        cout << "Private function called\n";
    }
public:
    void display() {
        show(); // allowed
    }
};
int main() {
    Demo d;
    d.display();
}