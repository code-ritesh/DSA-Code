#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int noo = 0 , no1 = 0 , no2 = 0;

    for (int  i = 0; i < n; i++)
    {
        if ( a[i] == 0)
        {
            noo++;
        }
        else if (a[i] == 1)
        {
            no1++;
        }
        else no2++;
        
    }

    for (int  i = 0; i < n; i++)
    {
        if( i < noo) a[i] = 0;
        else if( i < (noo + no1) ) a[i] = 1;
        else a[i] = 2;
    }
    
    for (int  i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    
    return 0;
}
