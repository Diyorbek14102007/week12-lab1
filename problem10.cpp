#include <iostream>
using namespace std;

void countChar(char* str, int& vowels, int& consonants) {
    vowels = 0;
    consonants = 0;

    while(*str != '\0') {
        char ch = *str;
        if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if(ch >= 'A' && ch <= 'Z') {
                ch = ch + 32;
            }

            if(ch == 'a', ch =='e', ch =='i' ,ch=='o' ,ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
        str++;
    }
}

int main() {
    char str[100];
    int vowels, consonants;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    countChar(str, vowels, consonants);

    cout << "vowels";
    cout << "consonants";

    return 0;
}