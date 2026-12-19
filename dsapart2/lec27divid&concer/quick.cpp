#include <algorithm>
#include <iostream>

using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << '\n';
}

int partitionArray(int arr[], int start, int end) {
    int i = start - 1;
    int pivot = arr[end];

    for (int j = start; j < end; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    i++;
    swap(arr[i], arr[end]);
    return i;
}

void quickSort(int arr[], int start, int end) {
    if (start >= end) {
        return;
    }

    int pivotIndex = partitionArray(arr, start, end);
    quickSort(arr, start, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, end);
}

int main() {
    int arr[] = {1, 3, 2, 4, 5, 7, 6, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, 0, n - 1);
    printArray(arr, n);
    return 0;
}