#include <iostream>
#include <vector>
#include <algorithm> // Add this line
using namespace std;

int main(int argc, char const *argv[])
{
    vector<int> v;

    v.push_back(6);
    v.push_back(7);
    v.push_back(9);
    v.push_back(1);
    v.push_back(55);

    v.at(2) = 90;

    cout << v[2] << endl;

    // Sorting
    sort(v.begin(), v.end());

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}
