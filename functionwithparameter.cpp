#include <bits/stdc++.h>
using namespace std;

// int multiply(int a, int b) {
//     return a*b;
// }

// int main() {
//     int x = multiply(3, 5);
//     int y = multiply(2, 4);

//     cout << x + y;

//     return 0;
    
// }

// int isEven(int i) {
//     if (i % 2 ==0) {
//         return 1;
//     }
//     else {
//         return 0;
//     }
// }

// int main(){
//     int result = isEven(5);

//     cout << result;

//     return 0;

// }

int getMax(int a, int b) {
    if (a>b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int result1 = getMax(10, 20);
    int result2 = getMax(45, 12);

    cout << result1 << endl;
    cout << result2;

    return 0;
}