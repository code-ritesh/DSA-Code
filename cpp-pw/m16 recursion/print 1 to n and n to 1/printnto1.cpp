#include <iostream> 
using namespace std;

void printnto1(int n){
    //base case
    if(n==0) return;
    cout<<n<<endl;
    printnto1(n-1);
}


int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;
    
    printnto1(n);
    
    
    return 0;
}