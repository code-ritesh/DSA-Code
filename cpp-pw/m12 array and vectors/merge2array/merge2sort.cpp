#include <iostream>
#include <vector>
using namespace std;

vector<int> merge(vector<int> &a, vector<int> &b) {
    int m = a.size();
    int n = b.size();

    vector<int> c(m + n);

    int i = 0;
    int j = 0;
    int k = 0;

    while (i < m && j < n) {
        if (a[i] < b[j]) {
            c[k] = a[i];
            i++;
        } else {
            c[k] = b[j];
            j++;
        }
        k++;
    }

    if(j == n){
        while (i < m) {
        c[k] = a[i];
        i++;
        k++;
    }
    }

    if(i==m){
        while (j < n) {
        c[k] = b[j];
        j++;
        k++;
    }
    }

    return c;
}

int main() {
    vector<int> a(4);
    vector<int> b(6);

    cout << "Enter 4 elements for vector a: ";
    for (int i = 0; i < 4; i++) {
        cin >> a[i];
    }

    cout << "Enter 6 elements for vector b: ";
    for (int i = 0; i < 6; i++) {
        cin >> b[i];
    }

    vector<int> c = merge(a, b);

    cout << "Merged vector: ";
    for (int i = 0; i < c.size(); i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}
