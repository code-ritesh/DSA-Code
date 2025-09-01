#include <iostream>
#include <vector>
#include <algorithm> // Add this line
using namespace std; //pass by value new vector is created

void change( vector <int> &a){ //by using & same as aray
    a[1] = 500;
    //  for (int i = 0; i < a.size(); i++)
    // {
    //     cout << a[i] << " ";
    // }
}

int main(int argc, char const *argv[])
{
    vector<int> v;

    v.push_back(6);
    v.push_back(7);
    v.push_back(9);
    v.push_back(1);
    v.push_back(55);

    v.at(2) = 90;

    

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    cout<<endl;

    change(v);

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}
