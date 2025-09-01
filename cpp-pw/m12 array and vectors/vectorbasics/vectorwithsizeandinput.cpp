#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char const *argv[])
{
    // // vector <int> v(5);
    // vector <int> v(5,7); //size 5 and each element is 7

    // for (int i = 0; i < v.size(); i++)
    // {
    //     cin>>v[i];
    // }

    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    

    // // cout<<v.capacity()<<" ";
    // // cout<<v.size()<<" ";


    // input without size
    vector <int> v;
    for (int  i = 0; i < 5; i++)
    {
        int x ;
        cin>>x;
        v.push_back(x);
    }

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    
    return 0;
}