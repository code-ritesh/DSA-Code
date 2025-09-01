#include <iostream>
using namespace std;

int x =  2 ; // global var

int main(int argc, char const *argv[])
{
    
    x = 4; // global x

    int x = 20;
    cout<<x<<endl;

    cout<<::x<<endl ; //accessing the global var

    {
        int x = 3;
        cout<<x<<endl;
        cout<<::x<<endl;
    }
    return 0;
}
