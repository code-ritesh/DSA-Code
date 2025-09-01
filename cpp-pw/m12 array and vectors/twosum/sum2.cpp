#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    vector<int> a(8);

    // Input elements into the vector
    for (int i = 0; i < a.size(); i++)
    {
        cin >> a[i];
    }

    int x;
    cin >> x;

    for (int  i = 0; i < a.size(); i++)
    {
        for (int j = i+1; j< a.size(); j++)
        {
            if( a[i] + a[j] == x){
                cout<<i<<" and "<<j<<endl;
            }
        }
        
    }
    

    return 0;
}
