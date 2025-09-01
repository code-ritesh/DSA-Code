#include <iostream>
using namespace std;

int bs(int arr[] , int n , int key){
    int s = 0 ;
    int e = n-1;

    int mid = (s+e)/2 + s;

    while( s <= e ){
        if( arr[mid] == key) return mid;

        else if(arr[mid] < key) s = mid+1; //right me search

        else e = mid-1; // left me search

        mid = (s+e)/2;
    }

    return -1;
}


int main() {
    
    int arr[] = {1,2,3,4,5,6,7,8,9};

    int key = 4;

    int ans = bs(arr , 9 , 10);

    cout<<ans;

    return 0;
}