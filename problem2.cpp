#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

int main() {
    int x , y;
    cin>>x>>y;
    swapNums(&x, &y);
    cout << "a=" << x << ", b=" << y << endl;
    return 0;
}