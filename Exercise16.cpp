//Title:	String Length	
//Description:Write a program that asks the user to enter a string and calculates the length of the string (the number of characters in the string).
#include <bits/stdc++.h>
using namespace std;

int counts(const string& sentence) {
    int count = 0;
    for(char ch : sentence) {
        if(!isspace(ch)) {
            count++;
        }
    }
    return count;
}

int main() {
    string sentence;
    getline(cin, sentence);
    cout << "The number of characters are: " << counts(sentence);
    return 0;
}