//Title: Array Average	
//Description: Write a program that calculates the average of all elements in an array. Initialize the array with some predefined values.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    } 
    cout << "The average of this array is: " << sum / size << "\n";
    return 0;
}