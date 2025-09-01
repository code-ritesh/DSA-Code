#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[13] = {1,2,3,3,3,3,4,6,7,9,9,10,13};

    int n = 13;
    int target = 3;
    
    int lo = 0 ;
    int hi = n-1;

    int flag = -1;

    while (lo <= hi)
    {
        int mid = lo + (hi -lo)/2;

        if (target == arr[mid])
        {
            
            if (arr[mid-1] != target)
            {
                flag = 1;
                cout<<mid;
                break;
            }

            else{
                hi = mid - 1;
            }
            
        }

        if (target > arr[mid]) 
        {
            lo = mid + 1;
        }

        if (target < arr[mid]) 
        {
            hi = mid + 1;
        }
        
        
    }
    

    if ( flag == -1 )
    {
        cout<<-1;
    }
    
    return 0;
}