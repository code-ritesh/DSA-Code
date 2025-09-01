#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    

    int a ;
    cin>>a;

    if( a == 0){
        cout<<0;
        return 0;
    }


    int low = 1 ;
    int high = a;

    

    while (low <= high) // <= imp
    {
        int mid = low + (high - low)/2 ; 

        if (mid * mid == a)
        {
            cout<<mid;
            break;
        }

        if( mid * mid > a) high = mid-1;

        if( mid * mid < a) low = mid + 1;
        
    }

    cout<<high; //to counter number like 24 23 imprpoer roots
    return 0;
}