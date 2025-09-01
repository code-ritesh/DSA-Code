#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    // int a ,b;
    // cin>>a>>b;

    // int *p = &a;
    // int *q = &b;

    // int sum = *p + *q;
    

    // cout<<sum<<" ";

    int x,y;
    int *a = &x;
    int *b = &y;

    cin>>*a>>*b;
    cout<<*a+*b<<endl;
    cout<<x+y;
    return 0;
}
