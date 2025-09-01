#include <iostream>
#include <vector>
using namespace std;

void merge2vector(vector<int>& a, vector<int>& b, vector<int>& res) {
    int n1 = a.size();
    int n2 = b.size();
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            res[k] = a[i];
            i++;
        } else {
            res[k] = b[j];
            j++;
        }
        k++;
    }

        while (i < n1) {
        res[k] = a[i];
        i++;
        k++;
    }
    
        while (j < n2) {
        res[k] = b[j];
        j++;
        k++;
    }
}

void mergesort(vector<int>& v) {
    int n = v.size();
    if (n <= 1) return;

    int n1 = n / 2;
    int n2 = n - n/2;

    vector<int> a(n1), b(n2);

    //copy paste

    for (int i = 0; i < n1; i++) {
        a[i] = v[i];
    }

    for (int i = 0; i < n2; i++) {
        b[i] = v[i + n1];
    }

    // magic rec
    mergesort(a);
    mergesort(b);

    //sort 2 vector 

    merge2vector(a, b, v);
    a.clear();
    b.clear(); // to improve space complexitiy from nlogn to n, not necessarily at all
}

int main() {
    int a[] = {5, 1, 3, 0, 4, 9, 6};
    int n = sizeof(a) / sizeof(a[0]);

    vector<int> v(a, a + n);

    cout << "Before sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    mergesort(v);

    cout << "After sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}





////// int a[] = {1, 4, 5, 8};
    // int b[] = {2, 3, 6, 7, 10, 12};

    // int n1 = 4;
    // int n2 = 6;

    // int res[n1 + n2];

    // mergesort(a, b, res, 4, 6);

    // for (int i = 0; i < n1 + n2; i++)
    // {
    //     cout << res[i] << " ";
    // }//