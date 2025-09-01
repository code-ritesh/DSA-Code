#include <iostream> 
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    int m;
    cin >> m;

    vector<vector<int>> v;

    for (int i = 0; i < m; i++)
    {
        vector<int> a(i + 1); // Adjusted to i + 1
        v.push_back(a);
    }

    // generate Pascal's Triangle
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <= i; j++) // Adjusted to j <= i
        {
            if (j == 0 || j == i)
            {
                v[i][j] = 1;
            }
            else
            {
                v[i][j] = v[i-1][j] + v[i-1][j-1];
            }
        }
    }

    // print Pascal's Triangle
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <= i; j++) // Adjusted to j <= i
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

