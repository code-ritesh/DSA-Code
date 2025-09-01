#include <iostream>
using namespace std;

int fact(int x){
    int f = 1;

    for(int i = 1 ; i <= x ; i++){
        f *= i;
    }

    return f;
}
int main(int argc, char const *argv[])
{
    int n , r;
    cin>>n>>r;

    int nans = fact(n);
    cout<<nans<<endl;

    int rnas = fact(r);
    cout<<rnas<<endl;

    int n_r = fact(n-r);
    cout<<n-r<<endl;

    int ans = nans / ( n_r * rnas);
    cout<<ans<<endl;

    int permutation = nans / n_r ;
    cout<<permutation<<endl;

    

    return 0;
}
