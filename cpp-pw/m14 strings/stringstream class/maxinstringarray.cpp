#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    vector<string> arr(n);

    // Input numbers as strings
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> arr[i];
    }

    // Find the maximum number
    int max = stoi(arr[0]);
    for (int i = 1; i < n; i++) {
        int x = stoi(arr[i]);
        if (max < x) {
            max = x;
        }
    }

    cout << "The maximum number is: " << max << endl;

    return 0;
}
