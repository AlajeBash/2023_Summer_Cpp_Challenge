//Title: Power of a Number
//Description: Write a program that asks the user to enter a base number and an exponent, and then calculates the result of raising the base number to the exponent.
#include <bits/stdc++.h>
using namespace std;

int exponent(int base, int exp) {
    int result = 1;
    for(int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base     : ";
    cin >> base;
    cout << "Enter exponent : ";
    cin >> exp;
    int result = exponent(base, exp);
    cout << base << " to the power of " << exp << " is: " << result;
    return 0;
}