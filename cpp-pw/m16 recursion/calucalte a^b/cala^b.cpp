#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int m;
    int n;
    cin >> m >> n;
    float pow = 1;

    if( m == 0 && n ==0){
        cout<<"not defined ";
        return 0 ;
    }

    if( n == 0){
        cout<<pow<<endl;
        return 0;
    }

    int flag  = 1 ; // all power is true;

    

    if( n < 0){
        n = -n;
        flag = 0;
    }

    for (int i = 1; i <= n; i++)
    {
        pow *= m ;
    }

    if(flag ==0 ){
        pow = 1 / pow ;
        n = -n;
    }
    
    cout<<m<<" raised to "<<n<<" is "<<pow;

    

    return 0;
}
