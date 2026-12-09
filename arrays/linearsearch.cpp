#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};

    int target = 40;
    // int target = 100;
    bool found = false;

    for (int i = 0; i < 5; i++) {
        if (arr[i] == target) {
            cout << "Element found at index " << i;
            found = true;
            break;
        }
    }
        if (found == false) {
            cout << "Element not found.";
        }
    return 0;
}