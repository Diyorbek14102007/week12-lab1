#include <iostream>
using namespace std;

int sumArray(int* arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *arr;
        arr++;
    }
    return sum;
}

int main() {
    int a;
    cin >> a;
    int arr[a];
    for(int i = 0; i < a; i++) {
        cin >> arr[i];
    }
    cout << sumArray(arr, a) << endl;
    return 0;
}