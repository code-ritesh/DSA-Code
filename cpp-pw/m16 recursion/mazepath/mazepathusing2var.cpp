#include <iostream>
#include <string>
using namespace std;

int countPaths(int m, int n)
{

    if (m < 1 || n < 1)
    {
        return 0;
    }
    if (m == 1 && n == 1)
    {
        return 1;
    }

    // Recursive cases
    int rightways = countPaths(m, n - 1); // Move right
    int downways = countPaths(m - 1, n);  // Move down

    return rightways + downways;
}

void printmaze2(int m, int n, string path)
{

    if (m == 1 && n == 1)
    {
        cout << path << endl;
        return;
    }

    // Recursive case: Move right if there are columns remaining
    if (n > 1)
    {
        printmaze2(m, n - 1, path + 'r');
    }

    // Recursive case: Move down if there are rows remaining
    if (m > 1)
    {
        printmaze2(m - 1, n, path + 'd');
    }
}

int main()
{
    int m, n;
    cout << "Enter number of rows (m): ";
    cin >> m;
    cout << "Enter number of columns (n): ";
    cin >> n;

    cout << "Number of paths: " << countPaths(m, n) << endl;

    cout << "Paths:" << endl;
    printmaze2(m, n, "");

    return 0;
}
