#include <iostream>
using namespace std;

int way(int stair){
    if(stair == 0) return 1;
    if(stair == 1) return 1;

    return way(stair - 1) + way(stair  - 2);
}

int main() {
    int n = 3;

    cout<<way(n);

    return 0;
}