//Title: Game	Number Guessing	
//Description: Write a program that generates a random number between 1 and 100 and asks the user to guess the number. 
//Provide feedback to the user (e.g., "Too high" or "Too low") until they guess the correct number.	
#include <bits/stdc++.h>
using namespace std;

int main() {
    srand((unsigned int) time(NULL));
    int number = rand() % 100 + 1;
    int guess = 0;
    do {
        cout << "Enter Guess (1-100): ";
        cin >> guess;
        if(guess > number) {
            cout << "Too high!\n";
        } else if(guess < number) {
            cout << "Too low!\n";
        } else {
            cout << "Correct! The number is " << number << ".";
        }
    } while (guess != number);
}