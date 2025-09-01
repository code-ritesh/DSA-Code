#include <iostream>
using namespace std;


int main(int argc, char const *argv[])
{
    int x = 5;
    

    //address of pointer

    int *p = &x;

    int **ptr = &p;

    int ***q = &ptr;

    cout<<x<<" "<<endl;
    cout<<p<<" "<<endl;
    cout<<*p<<" "<<endl;
    cout<<ptr<<" "<<endl;
    cout<<**ptr<<" "<<endl;
    cout<<***q<<" "<<endl;

    
    return 0;
}