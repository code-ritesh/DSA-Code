#include <iostream>
#include <vector>
using namespace std;
int main(int argc, char const *argv[])
{
    vector <int> v;

    v.push_back(6);
    v.push_back(7);
    v.push_back(9);
    v.push_back(1);
    v.push_back(55);

// v[0] = 6 // not posible
    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout<<v[i]<<" ";
    // }

    // v.pop_back();//remove last element 
    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    
    return 0;
}
