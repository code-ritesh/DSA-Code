// #include <iostream>
// using namespace std;

// int main(int argc, char const *argv[])
// {
//     int arr[10] = {0,2,3,4,6,7,8,9,10,11};

//     for (int i = 0; i < 10; i++)
//     {
//         if (arr[i] != i)
//         {
            
//             cout<<i;
//             break;
//         }
        
//     }
    
    
//     return 0;
// }


// m2  binary search 
#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[10] = {0,2,3,4,6,7,8,9,10,11};

    int n = 10;
    int low = 0 ;
    int high = n-1;

    int ans = -1;

    while (low <= high) // <= imp
    {
        int mid = low + (high - low)/2 ; 

        if (arr[mid] == mid)
        {
            low = mid + 1;
        }
        else{
            ans = mid;
            high = mid-1;
        }
        
    }

    cout<<ans;
    return 0;
}