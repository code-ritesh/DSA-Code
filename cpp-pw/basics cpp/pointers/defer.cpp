
#include <iostream>
using namespace std; // same data same d pointer 

int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;

    int *p = &n;

    cout<<p<<endl;
    cout<<*p<<endl;

    *p = 90;
    cout<<*p;


    return 0;
}