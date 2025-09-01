#include <iostream>
#include <vector>
using namespace std;

void display(int arr[] , int n , int idx){
    if(n == idx) return;

    cout<<arr[idx]<<" ";

    display(arr,n,idx+1);
} // using arr

// using vetcor



int main(int argc, char const *argv[])
{
    int arr[] = {2,1,6,3,9,0,2};

    int n = sizeof(arr) / sizeof(arr[0]);

    display(arr,n,0);

    return 0;
}
