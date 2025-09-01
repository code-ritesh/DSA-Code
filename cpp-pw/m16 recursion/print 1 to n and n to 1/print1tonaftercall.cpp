#include <iostream> 
using namespace std;



void print1tonaftercall(int n){
    if( n == 0) return;
    print1tonaftercall(n-1);
    cout<<n<<endl;
}
int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;
    
   
    
    print1tonaftercall(n);
    
    return 0;
}