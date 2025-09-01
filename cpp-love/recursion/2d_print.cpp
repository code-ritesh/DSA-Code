#include <iostream>
using namespace std;

void print(int arr[][3] , int r , int c){
    // base case
    
    if(r >= 3 ) return;
    
    
    
    cout<<arr[r][c]<<" ";
    
    if(c == 2){
        cout<<endl;
        print(arr ,  r + 1 , 0);
        
    }
    
    else print(arr , r , c + 1);
    
    
}

int main() {
    
    int arr[3][3] = { {12,2,3} , {4,5,6} , {7,8,9}};
    
    
    
    print(arr, 0 ,  0 );

    return 0;
}