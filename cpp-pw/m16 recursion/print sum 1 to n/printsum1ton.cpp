// #include <iostream> 
// using namespace std;



// void sum1ton(int sum , int n){
//     if(n==0){ cout<<sum<<endl;
//     return ;}

//     sum1ton(sum + n, n-1);
// }
// int main(int argc, char const *argv[])
// {
//     int n ;
//     cin>>n;
    
   
//     sum1ton(0,n);
    
    
//     return 0;
// }

//return type
#include <iostream>
using namespace std;

int sum(int n){
    if(n==0) return 0 ;

    return n + sum(n-1);
    
}

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    cout<<sum(n);
    return 0;
}
