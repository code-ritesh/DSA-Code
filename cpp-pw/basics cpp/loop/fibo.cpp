#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int w ;
    cin>>w;
    
    int a = 1;
    int b = 1;

    for (int i = 3; i <= w; i++)
    {
        int sum = a + b ;
        a = b ;
        b = sum;
    }
    
    cout<<b;
    return 0;
}