#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[] = {4,1,6,2,5,3};
    int n = 6;

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int i = 0 ;
    // cycle sort
    while ( i< n)
    {
        int correctidx = arr[i] - 1;

        if(i == correctidx) i++;

        else swap(arr[i],arr[correctidx]);

    }

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}
