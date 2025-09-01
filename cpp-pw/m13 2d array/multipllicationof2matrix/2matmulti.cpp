#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int m, n;
    cout << "Enter the number of rows and columns for the first matrix: ";
    cin >> m >> n;

    int arr[m][n];

    cout << "Enter the elements of the first matrix:\n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    int p, q;
    cout << "Enter the number of rows and columns for the second matrix: ";
    cin >> p >> q;
    int brr[p][q];

    cout << "Enter the elements of the second matrix:\n";
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            cin >> brr[i][j];
        }
    }

    if (n != p)
    {
        cout << "Matrix multiplication not possible.";
    }
    else
    {
        int result[m][q];

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                result[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    result[i][j] += arr[i][k] * brr[k][j];
                }
            }
        }

        cout << "Resultant matrix after multiplication:\n";
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                cout << result[i][j] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
