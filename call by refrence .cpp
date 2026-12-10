#include <iostream>
using namespace std;

void addBonus(int &s);   // 1. Prototype (Call by Value - bina '&' ke)

int main() {
    int score = 50;
    cout << "before: " << score << endl;   // 50 print hoga
    addBonus(score);                       // 2. Function call (copy jayegi)
    cout << "after: " << score << endl;    // 50 hi print hoga
    return 0;
}

void addBonus(int &s) {                     // 3. Function definition
    s = s + 15;                            // Copy mein 15 juda (50 + 15 = 65)
    cout << "inside function: " << s << endl;  // 65 print hoga
}
