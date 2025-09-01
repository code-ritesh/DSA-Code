#include <iostream>
#include <cmath>
using namespace std;

void factor(int n){

    // for(int i = 1 ; i <= n ; i++){
    //     if(n%i == 0){
    //         cout<<i<<endl;
    //     }
    // }

    
    // for(int i = 1 ; i <= sqrt(n) ; i++){
    //     if(n%i == 0){
    //         cout<<i<<" ";
    //         if (i != sqrt(n)) // to avoid repeation in perfect square
    //         {
    //             cout<<n/i<<" ";
    //         }
            
    //     }
    // }

    // for order
    for(int i = 1 ; i < sqrt(n) ; i++){
        if(n%i == 0) cout<<i<<" " ;  
    }

    for (int i = sqrt(n); i >= 1; i--)
    {
        if(n%i == 0)cout<<n/i<<" ";
    }
    
}


int main() {

    int n;
    cin>>n;

    factor(n);
    
    return 0;
}