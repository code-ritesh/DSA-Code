#include <iostream>
using namespace std;

int fastexp(int a , int b){
    int ans = 1;

    if(b == 1 || a == 0) return 1;

    while (b > 0)
    {
        if(b % 2 != 0) ans *= a;

        a = a * a;
        b /=2;
    }
    
    return ans;
}

int slow(int a , int b){
    int ans = 1;

    for(int i  = 0 ; i < b ; i++){
        ans = ans * a;
    }

    return ans ;
}

int main() {
    int a,b;
    cin>>a>>b;

    cout<<slow(a,b)<<"  "<<fastexp(a,b)<<endl;

    return 0;
}