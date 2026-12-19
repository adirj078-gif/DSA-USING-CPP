#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(int arr[], int n) {
    if (n == 0) {
        return 0;
    }

    int i = 0;

    for(int j = 1; j<n; j++) {
        if(arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    return i+1;
}

int main() {

    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[1000];

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k = removeDuplicates(arr, n);

    cout << "Unique Elements: " ;

    for (int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }
    cout << "\nTotal unique elements: " << k;

    return 0;
}