#include <iostream> 
using namespace std;


// int fact(int n){
//     if( n < 0) return 0;
//     if(n == 0 || n == 1) return 1;

//     return  n * fact(n-1);
// }

// void factupto(int n){
//     int fact = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         fact *= i;
//         cout<<fact<<endl;
//     }
    
// }


int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;
    // int f = fact(n);
    // cout<<"factorial is "<<f;


    // factupto(n);

    int fact = 1;
    for (int  i = 2; i <= n; i++)
    {
        fact = fact * i ;
    }

    cout<<fact<<endl;
    
    return 0;
}