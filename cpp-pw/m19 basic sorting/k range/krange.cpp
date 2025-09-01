#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

float max(float a, float b)
{
    return (a >= b) ? a : b;
}

float min(float a, float b)
{
    return (a >= b) ? b : a;
}

int main()
{
    int arr[] = {5, 3, 10, 3};
    int n = 4;

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    float kmin = (float)INT16_MIN;
    float kmax = (float)INT16_MAX;
    bool flag = true;

    for (int i = 0; i < n - 1; i++)
    { 
        float avg = (arr[i] + arr[i + 1]) / 2.0;
        if (arr[i] >= arr[i + 1])
        {
            kmin = max(kmin, avg);
        }
        else
        {
            kmax = min(kmax, avg);
        }

        if (kmin > kmax)
        {
            flag = false;
            break;
        }
    }

    if (!flag)
        cout << -1;

    else if (kmin == kmax)
    {
        if (kmin == (int)kmin)
        {
            // kmin and kmax are integer
            cout << "There is only 1 value of k: " << kmin;
        }
        else
        {
            cout << -1;
        }
    }
    else
    {
        if (kmin - (int)kmin > 0)
        {
            kmin = (int)kmin + 1;
        }
        cout << "Range of k is: [" << kmin << " " << (int)kmax << "]";
    }

    return 0;
}
