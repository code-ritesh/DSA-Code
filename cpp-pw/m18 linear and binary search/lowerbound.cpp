#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[9] = {1,2,4,5,9,15,18,21,24};

    int n = 9;
    int x = 12;

    int low = 0 ;
    int high = n-1;

    bool flag = false;

    while (low <= high) // <= imp
    {
        int mid = low + (high - low)/2 ; // to counter overflow

        if( arr[mid] == x){ 
            flag = true;
            cout<<arr[mid-1];
            break;
        }

        if( arr[mid] < x) low = mid + 1; // +1 imp

        if(arr[mid] > x) high = mid-1;
    }
    
    if(flag == false) cout<<arr[high];
    return 0;
}


// for (int i = 0; i < n; i++)
    // {
    //     if (arr[i] > x)
    //     {
    //         cout<<arr[i-1];
    //         break;
    //     }
        
    // } // time com = n
