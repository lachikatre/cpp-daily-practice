#include <iostream>
using namespace std;

// 1. Prototype
void checkEvenOdd(int n);

int main() {
    int n = 7;
    checkEvenOdd(n); // 2. Function call
    return 0;
}

// 3. Function definition
void checkEvenOdd(int n) {
    if (n % 2 == 0) {
        cout << "Even" << endl;
    } else {
        cout << "Odd" << endl;
    }
}
