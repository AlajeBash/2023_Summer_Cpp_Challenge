//Title: Sum of Digits	
//Description: Write a program that asks the user to enter a positive integer and calculates the sum of its digits.
#include <bits/stdc++.h>
using namespace std;

int main() {
    string x;
    cin >> x;
    int sum = 0;
    for(int y : x) {
        sum += y - 48;
    }
    cout << "The total of that number's digit(s) is: " << sum << "\n";
    return 0;
}