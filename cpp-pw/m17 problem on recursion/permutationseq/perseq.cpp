#include <iostream>
#include <vector>
#include <string>
using namespace std;

void permutations(vector<string>& v, string ans, string original) {
    if(original == "") {
        v.push_back(ans);
        return;
    }

    for(int i = 0; i < original.length(); i++) {
        char ch = original[i];
        string left = original.substr(0, i);
        string right = original.substr(i+1);
        permutations(v, ans + ch, left + right);
    }
}

string getPermutation(int n, int k) {
    string str = "";
    for(int i = 1; i <= n; i++) {
        str += to_string(i);
    }
    vector<string> v;
    permutations(v, "", str);
    return v[k-1];
}

int main() {
    int n = 4;
    int k = 3;
    string result = getPermutation(n, k);
    cout << result << endl;  // Output: "213"
    
    return 0;
}
