
#include <iostream>
using namespace std;

int pow(int a , int b){
    if( b == 0 ) return 1; //base case
    
    return a* pow(a,b-1);
}


int main(int argc, char const *argv[])
{
    int a;
    int b;
    cin>>a>>b;

    cout<<pow(a,b);
    
    
    return 0;
}