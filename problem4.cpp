#include <iostream>
using namespace std;

int sumArray(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}
int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    int arr[100];
    cout << "Enter " << size << " integers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int total = sumArray(arr, size);
    cout << "Sum of array elements = " << total << endl;

    return 0;
}
