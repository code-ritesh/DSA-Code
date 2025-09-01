#include <iostream>
using namespace std; // only rigjt and down is allowed

int mazepath(int sr, int sc, int er, int ec)
{

    if (sr > er || sc > ec)
    {
        return 0;
    }

    if (sr == er && sc == ec)
    {
        return 1;
    }

    int rightways = mazepath(sr, sc + 1, er, ec); // Move right
    int downways = mazepath(sr + 1, sc, er, ec);  // Move down

    int total = rightways + downways;

    return total;
}

void printpath(int sr, int sc, int er, int ec, string s)
{
    if (sr > er || sc > ec)
    {
        return;
    }

    if (sr == er && sc == ec)
    {
        cout << s << endl;
    }

    printpath(sr, sc + 1, er, ec, s + 'r'); // Move right
    printpath(sr + 1, sc, er, ec, s + 'd'); // Move down
    return;
}



int main()
{
    int m, n;
    cout << "Enter number of rows (m): ";
    cin >> m;
    cout << "Enter number of columns (n): ";
    cin >> n;

    cout << "Total ways from (1,1) to (" << m << "," << n << "): ";
    cout << mazepath(0, 0, m - 1, n - 1) << endl;

    printpath(1, 1, m, n, "");


    

    return 0;
}
