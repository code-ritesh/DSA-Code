#include <string>
#include <iostream>
#include <vector>
using namespace std;

void subsetinarr(int arr[], int len, int idx, vector<int> ans)
{
    // base case
    if (idx == len)
    {
        for (int i = 0; i < ans.size(); i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
        return;
    }

    subsetinarr(arr, len, idx + 1, ans);
    ans.push_back(arr[idx]);
    subsetinarr(arr, len, idx + 1, ans);
}

int main()
{

    int arr[] = {1, 2, 3};

    vector<int> v;
    int n = 3;

    subsetinarr(arr, n, 0, v);

    return 0;
}