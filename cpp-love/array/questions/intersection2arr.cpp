#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<int> a{2, 4, 6, 8, 10};
    vector<int> b{1, 2, 3, 5, 7, 9};

    int n1 = a.size(), n2 = b.size();

    vector<int> ans; 

    int i = 0, j = 0;

    while (i < n1 && j < n2)
    {
        if(a[i] == b[j]){
            ans.push_back(a[i++]);
            j++;
        }

        else if(a[i] < b[j]) i++;
        else j++;
    }

    
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}