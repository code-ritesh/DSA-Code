#include <iostream>
using namespace std;

int sqrt(int n){

    if(n == 0 ) return 0;

    int s = 0;
    int e = n;

    int mid = s + (e-s)/2;
    int ans = -1;


    while(s <= e){
        int sqr = mid* mid;

        if(sqr == n) return mid;

        else if(sqr < n){
            ans = mid;
            s = mid+1;
        }

        else if( sqr > n) e = mid-1;

        mid = s + (e-s)/2;
    }

    return ans;
}

int main() {
    
    int n;
    cin >> n ;

    int ans = sqrt(n);

    cout<<ans<<endl;

    
    int precision;
    cout<<"enter precision :"<<endl;
    cin>>precision;

    double finalans = ans;
    double step = 0.1;

    for(int i = 0 ; i < precision ; i++){
        for (double  j = finalans; j*j <= n; j = j + step)
        {
            finalans = j;
        }
        
        step /=10;
    }

    cout<<finalans;

    return 0;
}