#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int a ;
    cin>>a;
    // int count = 0 ;

    // while ( a != 0)
    // {
    //     a/=10;
    //     count++;
    // }

    // cout<<count;

    int sum = 0;

    while ( a!= 0)
    {
        int ln = a % 10;
        
        sum += ln;
       
        a/=10;
        
    }

    cout<<sum;
    
    
    return 0;
}