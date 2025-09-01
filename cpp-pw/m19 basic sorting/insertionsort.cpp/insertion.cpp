
#include <iostream>
#include <vector>
#include <limits>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[5] = {3, 1, 5, 4, 2};
    int n = 5;

    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << endl;

    // insertion sort

    // for(int i = 1 ; i < n ; i++){
    //     int j = i ;
    //     // while( arr[j] > arr[j-1])
    //     while ( j>=1)
    //     {
    //         if( arr[j] >= arr[j-1]) break;
    //         else{
    //             swap(arr[j],arr[j-1]);
    //             j--;
    //         }
    //     }

    // }

    // m2

    for (int i = 1; i < n; i++)
    {
        int j = i;
        // while( arr[j] > arr[j-1])
        while (j >= 1 && arr[j] < arr[j - 1])
        {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }


    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << endl;

    return 0;
}