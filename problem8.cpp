#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int length = 0;

    while(*c != '0') {
        length++;
        c++;
    }

    return length;
}

int main() {
    char str[10000];
    cout << "Enter a string: ";
    cin.getline(str, 10000);
    cout << "Length: " << cstrLength(str) << endl;

    return 0;
}