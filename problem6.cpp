#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    minVal = *arr;
    maxVal = *arr;

    for(int i = 1; i < size; i++) {
        if(*(arr + i) < minVal)
            minVal = *(arr + i);
        if(*(arr + i) > maxVal)
            maxVal = *(arr + i);
    }
}

int main() {
    int a;
    cin >> a;
    int arr[a];
    for(int i = 0; i < a; i++) {
        cin >> arr[i];
    }
    int minVal, maxVal;
    findMinMax(arr, a, minVal, maxVal);
    cout<<minVal<<" "<<maxVal<<endl;
    return 0;
}