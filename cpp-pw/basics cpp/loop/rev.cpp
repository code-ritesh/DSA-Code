#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int a ;
    cin>>a;
    
    int rev = 0;

    while ( a!= 0)
    {
        int ln = a %10;
        rev = (rev*10) + ln;
        a/=10;
    }
    
    cout<<rev;
    return 0;
}