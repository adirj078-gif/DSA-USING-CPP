#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {15, 40, 25, 60, 50};

    int largest = arr[0];
    int secondLargest = 0;

    bool foundsecond = false;

    for (int i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            bool foundsecond = true;
        }
        else if (arr[i] < largest &&
         (!foundsecond || arr[i] > secondLargest)) {
            secondLargest = arr[i];
            foundsecond = true;
        }
    }
    if (foundsecond) {
        cout << "Second largest element = " << secondLargest;
    }
    else{
        cout << "Second largest element is not in array." ;
    }
    return 0;
}