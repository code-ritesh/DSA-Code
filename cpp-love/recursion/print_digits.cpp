#include <iostream>
using namespace std;

void print_d(int a){

    if(a == 0) return ;

    int ln = a % 10;
    cout<<ln;
    a/= 10;

    print_d(a);
}

int main() {
    int a = 123;

    print_d(a);

    return 0;
}