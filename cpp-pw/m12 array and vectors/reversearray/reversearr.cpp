#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    vector<int> a(8);
    vector<int> b(8);

    // Input elements into the vector
    for (int i = 0; i < a.size(); i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < a.size() / 2 ; i++)
    {
        int temp = a[i];
        a[i] = a[8-i-1];
        a[8-1-i] = temp;
    }

    for (int i = 0; i < a.size(); i++)
    {
        cout<<a[i]<<" ";
    }
    
    
    

    return 0;
}
