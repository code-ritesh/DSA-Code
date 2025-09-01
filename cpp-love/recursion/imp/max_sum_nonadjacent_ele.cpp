#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

void  solve(vector <int> &a , int i , int sum , int &maxi){

    // base case
    if(i >= a.size() ){
        maxi = max(sum , maxi);
        return;
    }

    // include
    solve(a , i + 2 , sum  + a[i] , maxi);

    // exclude
    solve(a , i + 1 , sum   , maxi);
}


int main() {
    vector <int> a = {1,2,3,4,5};

    int sum = 0 ;
    int maxi = INT_MIN;
    int i = 0 ;

    solve(a , i , sum , maxi);

    cout<<"maximum is "<<maxi;
    

    return 0;
}