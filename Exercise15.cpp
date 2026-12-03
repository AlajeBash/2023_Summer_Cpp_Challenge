//Title: Array Sorting
//Description: Write a program that sorts the elements of an array in ascending order. 
//You can use any sorting algorithm of your choice (e.g., bubble sort, selection sort, insertion sort).
#include <bits/stdc++.h>
using namespace std;

int partition(int high, int low, int arr[]) {
    int pivot = arr[high];
    int i = low - 1;
    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if(low < high) {
        int pivotIndex = partition(high, low, arr);

        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main() {
    int arr[] = {4, 7, 1, 3, 6, 8, 12};
    int size = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr, 0, size);
    for(int x : arr) {
        cout << x << " ";
    }
    return 0; 
}