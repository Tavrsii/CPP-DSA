#include <iostream>
using namespace std;

bool isUpper(char c) {
    return (c >= 'A' && c <= 'Z');
}

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (isUpper(ch)) {
        cout << "Character is Uppercase" << endl;
    } 
    else if (ch >= 'a' && ch <= 'z') {
        cout << "Character is Lowercase" << endl;
    } 
    else {
        cout << "Not an alphabet character" << endl;
    }
    return 0;
}