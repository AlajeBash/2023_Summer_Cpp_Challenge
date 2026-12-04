//Title: Count Vowels and Consonants	
//Description: Write a program that asks the user to enter a string and counts the number of vowels and consonants in the string. 
//Ignore spaces and consider uppercase and lowercase letters as the same.
#include <bits/stdc++.h>
using namespace std;

int main() {
    string sentence;
    getline(cin, sentence);
    int vowels = 0, consonants = 0;
    for(char ch : sentence) {
        if(!isspace(ch)) {
            if(ch == 65 || ch == 69 || ch == 73 || ch == 79 || ch == 85
            || ch == 97 || ch == 101 || ch == 105 || ch == 111 || ch == 117 ) vowels++;
            else consonants++;
        }
    }
    cout << "The number of vowels are       : " << vowels << "\n";
    cout << "The number of consonants are   : " << consonants << "\n";
    return 0;
}