#include <string>
#include <iostream> //for duplicate element
#include <vector>
using namespace std;

int gcd(int a , int b){

    if(a == 0) return b;
    else return gcd(b%a,a);
}
int main()
{
    int a , b ;
    cin>>a>>b;

    //gcd(a,b) = gcd(b%a,a)
    cout<<gcd(a,b);
    
    return 0;
}