#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {5, 10, 15, 20, 25, 30};

    int sum = 0;

    for (int i=0; i<6; i++) {
        sum = sum + arr[i];
    }
    double average = (double)sum/6;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average;

    return 0;
}