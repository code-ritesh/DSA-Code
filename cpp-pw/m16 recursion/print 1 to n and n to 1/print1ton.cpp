#include <iostream> 
using namespace std;

// void print1ton(int n){
//     //base case
//     int i = 1;
//     while (i <=n)
//     {
//         cout<<i<<endl;
//         i++;
//     }
    
// }

void print(int i , int n){
    if( i > n) return;
    cout<<i<<endl;
    print(1+i,n);
}
int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;
    
    // print1ton(n);
    
    print(1,n);
    
    return 0;
}