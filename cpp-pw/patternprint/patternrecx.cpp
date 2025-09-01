#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;

    for (int i = 0; i < 2*n-1; i++)
    {
        for (int j = 0; j < 2*n-1; j++)
        {
            if (i == n-1 ||        // middle row
                j == n-1 ||        // middle column
                i + j == n - 1 ||  // top-right diagonal
                j - i == n-1 ||    // top-left diagonal
                i + j == 3 * (n-1)|| // bottom diagonal
                i - j == n-1         //bootom left diagonal
            )
            {
                cout <<"*";
            }
            else
            {
                cout <<" ";
            }
        }
        cout << endl;
    }
    
    return 0;
}

