#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {5, 10, 15, 20, 25, 30};

    int start = 0;
    int end = 6-1;

    while (start<end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start ++;
        end --;
    }
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";

    }
    return 0;
}