//Title: Palindrome Array	
//Description: Write a program that asks the user to enter an array of integers and determines whether the array is a palindrome or not. 
//An array is considered a palindrome if it reads the same forward and backward.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    bool isPalindrome;
    for(int i = 0; i <= n/2; i++) {
        if(arr[i] != arr[n - 1 - i]) {
            isPalindrome = false;
            break;
        } else isPalindrome = true;
    }

    if(isPalindrome == true) cout << "Palindrome";
    else cout << "Not Palindrome";

    return 0;
}