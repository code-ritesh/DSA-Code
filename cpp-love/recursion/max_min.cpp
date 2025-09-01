#include <iostream>
#include <vector>
using namespace std;

int maxx(vector <int> &a , int &maxi , int &n , int i){

    if(i >= n) return maxi;

    if(a[i] > maxi) maxi = a[i];

    maxx(a , maxi , n , i + 1);
}

// void print( vector <int> &a , int i , int n){
//     if( i >= n) return;

//     cout<<a[i]<<" ";

//     print(a , i+1 , n);
// }

int main() {
    vector <int> a  = {-1 , 45, 0 , 10 , 20};

    int maxi = INT8_MIN;
    int n = a.size();
    int i = 0 ;

    // print(a , i , n);

    int ans = maxx(a , maxi , n , i );
    cout<<ans;

    return 0;
}