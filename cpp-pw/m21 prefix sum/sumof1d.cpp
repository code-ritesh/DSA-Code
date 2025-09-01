#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 5,10,10};

    int n = arr.size(); // Correct way to get the size of the vector

    

    for (int  i = 1; i < n; i++)
    {
        

        arr[i] += arr[i-1];
    }

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
    
    return 0;
}