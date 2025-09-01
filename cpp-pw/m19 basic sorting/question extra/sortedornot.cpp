#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {1, 2, 3, 8, 5, 6};
    int n = 6;

    bool increasing = true, decreasing = true;

    // Check for increasing order
    for (int i = 0; i < n - 1; ++i)
    {
        if (arr[i] > arr[i + 1])
        {
            increasing = false;
            break;
        }
    }

    // Check for decreasing order
    for (int i = 0; i < n - 1; ++i)
    {
        if (arr[i] < arr[i + 1])
        {
            decreasing = false;
            break;
        }
    }

    // Output results
    if (increasing || decreasing)
        cout << "Array is sorted.\n";
    else
        cout << "Array is not sorted.\n";

    return 0;
}
