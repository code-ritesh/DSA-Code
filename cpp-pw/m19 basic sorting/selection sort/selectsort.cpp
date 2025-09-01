
#include <iostream>
#include <vector>
#include <limits>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[5] = {3,1,5,4,2};
    int n =5;

    
    for (int ele : arr)
    {
        cout<<ele<<" ";
    }
    cout<<endl;

    // selection srt

    for (int i = 0; i < n-1; i++)
    {
        int min = INT8_MAX;
        int mindx = -1;
        //min element in orange box
        for(int j = i ; j < n;j++){
            if (arr[j] < min)
            {
                min = arr[j];
                mindx = j ;

            }
        }
        swap(arr[i],arr[mindx]);
    }

    for (int ele : arr)
    {
        cout<<ele<<" ";
    }
    cout<<endl;

    
    

    

    return 0;
}