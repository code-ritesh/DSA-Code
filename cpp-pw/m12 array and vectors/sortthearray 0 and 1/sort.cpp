// #include <iostream>
// #include <vector>
// using namespace std;

// int main(int argc, char const *argv[])
// {
//     int n;
//     cin >> n;
//     vector<int> a(n);

//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }

//     int ioo = 0, ioz = 0; // Initialize ioo and ioz

//     for (int i = 0; i < n; i++)
//     {
//         if (a[i] == 0)
//         {
//             ioz++;
//         }
//         if (a[i] == 1)
//         {
//             ioo++;
//         }
//     }

//     // Reset array elements to 0
//     for (int i = 0; i < ioz; i++)
//     {
//         a[i] = 0;
//     }

//     // Set array elements from ioz to (ioz + ioo) to 1
//     for (int i = ioz; i < ioz + ioo; i++)
//     {
//         a[i] = 1;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

// 2 pointers
#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int i = 0;
    int j = n - 1;

    while (i < j)
    {
        if (a[j] == 1)
        {
            j--;
        }
        if (a[i] == 0)
        {
            i++;
        }
        if (i > j)
            break;
        if (a[i] == 1 && a[j] == 0)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;

            i++;
            j--;
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}