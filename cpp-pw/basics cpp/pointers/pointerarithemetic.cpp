#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int x;
    cin>>x;

    // int *p = &x;
    // cout<<p<<endl;
    // p += 1;
    // cout<<p<<endl; //address 

    int *p = &x;
    cout<<*p<<endl;
    // *p += 1;
    (*p)++;
    cout<<*p<<endl; //value 
    
    return 0;
}