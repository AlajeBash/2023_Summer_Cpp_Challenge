//Title: Leap Year	
//Description: Write a program that asks the user to enter a year and determines whether the year is a leap year or not. 
//A leap year is divisible by 4 but not divisible by 100, except if it is also divisible by 400.	
#include <bits/stdc++.h>
using namespace std;

int main() {
    int year;
    cin >> year;
    
    if(year % 400 == 0) cout << "Leap year!";
    else if(year % 100 == 0) cout << "Not a leap year!";
    else if(year % 4 == 0) cout << "Leap year!";
    else cout << "Not a leap year!";
}