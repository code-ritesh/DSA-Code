#include <iostream>
using namespace std;

int powlog(int x, int n) {
    if (n == 0) {
        return 1;
    }

    int ans = powlog(x, n / 2);
    if (n % 2 == 0) {
        return ans * ans;
    } else {
        return x * ans * ans;
    }
}

int main(int argc, char const *argv[]) {
    int a, b;
    cin >> a >> b;

    cout << powlog(a, b);

    return 0;
}

