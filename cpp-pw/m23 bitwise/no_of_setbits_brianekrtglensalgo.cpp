#include <iostream>
#include <string>
using namespace std;

int countsetbits(int n){
    return __builtin_popcount(n);
}

int counbitusingfunc(int n){
    int count = 0;

    while (n != 0){
        n = n & (n - 1);
        count++;
    }

    return count;
}

int main() {
    int num;
    cin >> num;

    cout << countsetbits(num) << endl;
    cout << counbitusingfunc(num) << endl;

    return 0;
}
