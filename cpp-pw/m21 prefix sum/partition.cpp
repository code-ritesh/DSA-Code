#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 5,10,10};

    int n = arr.size(); // Correct way to get the size of the vector

    bool flag = false; // Partition not possible initially

    int idx = -1;
    
    // Calculate the prefix sum
    for (int i = 1; i < n; ++i) {
        arr[i] += arr[i-1];
    }
    
    // Check if the array can be partitioned
    for (int i = 1; i < n; ++i) {
        if (2 * arr[i] == arr[n-1]) {
            flag = true;
            idx = i ;
            break; // Exit the loop once we find a valid partition
        }
    }

    if (flag) {
        cout << "Partition possible" << " after "<<idx<<endl;
    } else {
        cout << "Partition not possible" << endl;
    }
    
    return 0;
}

