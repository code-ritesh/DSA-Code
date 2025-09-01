
#include <iostream>
using namespace std;

int fibo(int n){
    int a = 1;
    int b = 1;

    if( n == 1 || n ==2) return 1;

    for (int i = 3; i <= n; i++)
    {
        int sum = a +b;
        a = b;
        b = sum;
    }
    
    return b;

}


int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    cout<<fibo(n);
    return 0;
}