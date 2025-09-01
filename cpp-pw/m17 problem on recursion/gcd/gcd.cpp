#include <string>
#include <iostream> //for duplicate element
#include <vector>
using namespace std;


int main()
{
    int a , b ;
    cin>>a>>b;

    int min;

    if( a>b) min = b ;
    else min = a;

    for (int i = min; i >= 0; i--)
    {
        if ( a % i == 0 && b % i == 0)
        {
            cout<<"gcd of "<<a<<" and "<<b<<" is "<<i;
            break;
        }
        
    }
    
    return 0;
}
