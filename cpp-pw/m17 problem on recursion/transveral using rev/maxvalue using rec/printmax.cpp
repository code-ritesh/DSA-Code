#include <iostream>
#include <vector>
using namespace std;

void printmax(int arr[] , int n , int idx , int max){
    
    if(idx == n){ //base case
        cout<<max;
        return;
    }

    if(max<arr[idx]) max = arr[idx];
    printmax(arr,n,idx+1,max);
}
int main() {
    int arr[] = {2, 1, 6, 3, 9, 1000, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    printmax(arr,n,0, INT_FAST8_MIN);

    return 0;
}