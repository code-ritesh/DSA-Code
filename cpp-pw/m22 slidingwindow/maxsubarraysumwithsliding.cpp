#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[] = {7,1,2,5,8,4,9,3,6};

    int n = sizeof(arr)/sizeof(arr[0]);

    int k = 4;
    int maxidx = 0;
    int maxsum = 0 ;
    
    int prevsum = 0 ;
    for (int  i = 0; i < k; i++)
    {
        prevsum += arr[i];
    }

    maxsum = prevsum;

    int i = 1;
    int j = k;

    while (j < n)
    {
        int currentsum = prevsum  + arr[j] - arr[i-1];

        if (maxsum < currentsum)
        {
            maxsum = currentsum;
            maxidx = i;
        }
        
        prevsum = currentsum;
        i++;
        j++;
    }

    cout<<maxsum<<" "<<maxidx;

    return 0;
}