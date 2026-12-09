#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[7] = {34, 12, 89,5, 67, 23, 100};

    int maxi = arr[0];
    int mini = arr[0];

    for (int i = 1; i<7; i++) {
        if (arr[i] > maxi) {
            maxi = arr[i];
        }
    }

    for ( int i=1; i<7; i++) {
        if (arr[i] < mini) {
            mini = arr[i];
        }
    }

    cout << "Maximum = " << maxi << endl;
    cout << "Minimum = " << mini;

    return 0;
}