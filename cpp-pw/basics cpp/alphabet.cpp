#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    char a ;
    cin>>a;

    if ( a >= 65 && a <= 90)
    {
        cout<<"capital";
    }
    else if ( a >= 97 && a<= 122)
    {
        cout<<"lower";
    }
    else if ( a>= 48 && a<= 57)
    {
        cout<<"digit";
    }
    else{
        cout<<"special symbol";
    }
    
    
    
    return 0;
}
