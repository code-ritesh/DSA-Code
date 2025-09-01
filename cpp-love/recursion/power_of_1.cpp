#include <iostream>
using namespace std;

int pow(int a , int b){
    if(b == 0 || b == 1) return a;

    return a * pow(a , b-1);
}

int main() {
    int a = 2;
    int b= 0;

    int ans  = pow(a , b);
    cout<<ans;

    return 0;
}