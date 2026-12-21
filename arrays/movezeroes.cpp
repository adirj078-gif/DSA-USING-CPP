#include <bits/stdc++.h>
using namespace std;

const int MAX_SIZE = 1000;

void moveZeroes(int arr[], int n) {

    int temp[MAX_SIZE];

    int k = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] != 0) {
            temp[k] = arr[i];
            k++;
        }
    }
    for(int i = k; i < n; i++) {
        temp[i] = 0;
    }

    for(int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
}

int main() {
    int n;

    cout << "Enter the size of the array: ";

    cin >> n;

    if (n < 0 || n > 1000) {
        cout << "Invalid array size!";
        return 1;
    }

    int arr[MAX_SIZE];

    cout << "Enter " << n << " array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    moveZeroes(arr, n);

    cout << "Array after moving zeroes: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;

}
