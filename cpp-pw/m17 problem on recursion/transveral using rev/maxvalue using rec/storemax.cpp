#include <iostream>
#include <vector>
using namespace std;

int maxinarr(int arr[] , int n , int idx){

    if(idx == n ) return 0;

    return max(arr[idx] , maxinarr(arr , n , idx+1));

}

int main() {
    int arr[] = {2, 1, 6, 3, 9, 1000, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout<<maxinarr(arr,n,0);

    return 0;
}