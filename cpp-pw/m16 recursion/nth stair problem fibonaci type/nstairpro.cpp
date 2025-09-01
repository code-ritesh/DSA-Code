#include <iostream>
using namespace std; // fibo type

int stairpath(int n){
    if( n == 1) return 1;
    if( n == 2) return 2;
    if(n == 3) return 3;

    // stairpath(n) = stairpath(n-1) + stairpath(n-2);
    // if 3 case allowed
    return stairpath(n-1) + stairpath(n-2)+ stairpath(n-3);
}
int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;

    cout<<stairpath(n);
    return 0;
}
