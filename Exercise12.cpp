//Title: Temperature Conversion	
//Description: Write a program that converts temperature from Celsius to Fahrenheit and vice versa. 
//Ask the user to enter the temperature in one unit and provide the converted temperature in the other unit.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int choice;
    cout << "Celcius to Fahrenheit (1) or Fahrenheit to Celcius (2)? ";
    cin >> choice;

    long long temper;
    cout << "Enter temperature: ";
    cin >> temper;
    
    if(choice == 1) {
        long long result = (temper * 9/5) + 32;
        cout << "Celcius    : " << temper << "°C\n";
        cout << "Fahrenheit : " << result << "°F\n";
        return 0;
    }
    else if(choice == 2) {
        long long result = (temper - 32) * 5/9;
        cout << "Fahrenheit : " << temper << "°F\n";
        cout << "Celcius    : " << result << "°C\n";
        return 0;
    }
    else {
        return 0;
    }

}