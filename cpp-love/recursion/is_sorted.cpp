#include <iostream>
#include <vector>

using namespace std;

bool issorted(vector <int> &a , int i , int n){


    if( i >= n-1) return true ; //reach last ele e t 

    if(a[i] > a[i+1] ) return false;

    issorted(a , i + 1 , n );
}

int main() {
    vector <int> a = {1,2,3,4,11,10};
    int i =  0 ;
    int n = a.size();

    cout<<issorted(a,i,n);

    

    return 0;
}