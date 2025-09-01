// #include <iostream>
// using namespace std;

// int main(int argc, char const *argv[])
// {
    

    // int arr[10] = {1,2,3,4,666,9,8,7,5,1};
//     int n = 10;

//     for (int i = 1; i < n-2; i++)
//     {
//         if (arr[i] > arr[i-1] && arr[i+1] < arr[i])
//         {
//             cout<<arr[i];
//             break;
//         }
        
//     }
    
    


//     return 0;
// }


// m2 binary search

#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    

        int arr[10] = {1,2,3,4,666,9,8,7,5,1};

    


    int low = 1 ;
    int high = 10;

    

    while (low <= high) // <= imp
    {
        int mid = low + (high - low)/2 ; 

        if (arr[mid] > arr[mid+1] && arr[mid] > arr[mid-1])
        {
            cout<<arr[mid]<<" "<<mid;
            break;
        }

        else if( arr[mid] > arr[mid+1])  high = mid -1;

        else{
            low = mid + 1;
        }
        
        
    }

    
    return 0;
}