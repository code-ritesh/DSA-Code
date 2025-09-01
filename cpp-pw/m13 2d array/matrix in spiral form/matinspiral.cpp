#include <iostream> //1 2 3 6 9 8 7 4 5
using namespace std;
int main(int argc, char const *argv[])
{
    int m, n;
    cin >> m >> n;

    int arr[m][n];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    int minrow = 0, mincol = 0;
    int maxrow = m - 1, maxcol = n - 1;

    // main algo
    // or else count variable use 

    while (minrow <= maxrow && mincol <= maxcol)
    {
        // right
        if( minrow > maxrow || mincol > maxcol) break;
        for (int j = mincol; j <= maxcol; j++)
        {
            cout<<arr[minrow][j]<< " ";
        }
        minrow++;

        // down
        if( minrow > maxrow || mincol > maxcol) break;
        for (int i = minrow; i <= maxrow; i++)
        {
            cout <<arr[i][maxcol]<< " ";
        }
        maxcol--;

        // left
        if( minrow > maxrow || mincol > maxcol) break;
        for (int j = maxcol; j >= mincol; j--)
        {
            cout<<arr[maxrow][j]<< " ";
        }
        maxrow--;

        // up
        if( minrow > maxrow || mincol > maxcol) break;
        for (int i = maxrow; i >= minrow; i--)
        {
            cout<<arr[i][mincol]<<" ";
        }
        mincol++;
    }

    return 0;
}
