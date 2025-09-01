#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[] = {2, -3, 4, 4, -7, -1, 4, -2, 6};

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    int k = 4;
    int p = -1;
    int ans[n - k + 1];

    // Find the first negative number in the first window of size k
    for (int i = 0; i < k; i++)
    {
        if (arr[i] < 0)
        {
            p = i;
            break;
        }
    }

    if (p == -1)
        ans[0] = 1; // No negative number found in the first window
    else
        ans[0] = arr[p];

    int i = 1; // Start of the next window
    int j = k; // End of the next window

    while (j < n)
    {
        if (p >= i) //If the first negative number p found earlier is still within the current window (i.e., p >= i), ans[i] is set to arr[p].
            ans[i] = arr[p];
        else
        { // again find negative idx
            p = -1;
            for (int x = i; x <= j; x++)
            {
                if (arr[x] < 0)
                {
                    p = x;
                    break;
                }
            }
            if (p != -1)
                ans[i] = arr[p];
            else
                ans[i] = 1;
        }

        i++;
        j++;
    }

    for (int i = 0; i < n - k + 1; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}

