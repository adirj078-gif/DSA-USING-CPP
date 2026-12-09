#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    int mult = 0;

    cout << "Enter the number: ";
    cin >> n;
 
    for (int i = 1; i <= 10; i++) {
        mult = n * i;

        cout << n << " x " << i << " = " << mult << endl;
    }

    return 0;
}