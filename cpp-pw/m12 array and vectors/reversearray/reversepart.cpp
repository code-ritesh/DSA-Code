#include <iostream>
#include <vector>
using namespace std;

void reversepart(int i, int j, vector<int> &v) {
    while (i <= j) {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
}

int main(int argc, char const *argv[]) {
    vector<int> a(10);

    // Input elements into the vector
    for (int i = 0; i < a.size(); i++) {
        cin >> a[i];
    }

    reversepart(0, 2, a);

    for (int i = 0; i < a.size(); i++) {
        cout << a[i] << " ";
    }

    return 0;
}
