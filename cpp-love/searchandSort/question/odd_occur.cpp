#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int solve(vector<int> arr) {
    // Sort the array to ensure binary search logic is applicable
    sort(arr.begin(), arr.end());

    int n = arr.size();
    int s = 0, e = n - 1;

    while (s < e) {
        int mid = s + (e - s) / 2;

        // Check if mid is even or odd
        if (mid % 2 == 0) {
            if (arr[mid] == arr[mid + 1]) {
                s = mid + 2;
            } else {
                e = mid;
            }
        } else {
            if (arr[mid] == arr[mid - 1]) {
                s = mid + 1;
            } else {
                e = mid-1;
            }
        }
    }

    return arr[s];
}

int main() {
    vector<int> arr = {1, 1, 2, 2, 3, 3, 4, 4, 3, 600, 600, 4, 4};

    int ans = solve(arr);

    cout << "The single element is: " << ans << endl;

    return 0;
}