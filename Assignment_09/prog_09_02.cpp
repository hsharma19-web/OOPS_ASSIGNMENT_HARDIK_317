// Name: Hardik Sharma
// Roll Number: 1024150317
// Assignment: Assignment_09

#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;
void countAlphabets() {
    ifstream file("NOTES.TXT");
    char ch;
    int count=0;
    while(file.get(ch)) {
        if(isalpha(ch))
            count++;
    }
    cout << "Total alphabets = " << count;
    file.close();
}
int main() {
    countAlphabets();
}