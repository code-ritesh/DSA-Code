#include <iostream>
using namespace std;

int partition(int arr[], int s, int e) {
    int pivot_idx = s;
    int pivot_ele = arr[s];

    // Step 1: Find correct position for pivot
    int count = 0;
    for (int i = s + 1; i <= e; i++) {
        if (arr[i] < pivot_ele) count++;
    }

    int right_idx = count + s;
    swap(arr[pivot_idx], arr[right_idx]); // Place pivot at correct position

    pivot_idx = right_idx; // Update pivot index

    // Step 2: Ensure left side < pivot and right side > pivot
    int i = s, j = e;
    while (i < pivot_idx && j > pivot_idx) {
        while (i < pivot_idx && arr[i] < pivot_ele) i++;  // Move `i` forward
        while (j > pivot_idx && arr[j] > pivot_ele) j--;  // Move `j` backward

        // Swap only if `i` is still left of pivot and `j` is still right of pivot
        if (i < pivot_idx && j > pivot_idx) {
            swap(arr[i], arr[j]);
        }
    }

    return pivot_idx;
}

void quicksort(int arr[], int s, int e) {
    if (s >= e) return; // Base case

    int pivot = partition(arr, s, e);

    // Recursively sort left and right parts
    quicksort(arr, s, pivot - 1);
    quicksort(arr, pivot + 1, e);
}

int main() {
    int arr[] = {8, 1, 3, 4, 3, 4, 3};  // Test with duplicates
    int n = sizeof(arr) / sizeof(arr[0]);

    quicksort(arr, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
