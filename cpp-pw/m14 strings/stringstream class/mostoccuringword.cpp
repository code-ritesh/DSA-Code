#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    string str;
    getline(cin, str);


    stringstream ss(str);
    string temp;

    vector <string> v;

    while (ss>>temp)
    {
        
        v.push_back(temp);

    }

    

    sort(v.begin(), v.end());

    int maxcount = 1 ;
    int count = 1;

    for (int i = 1; i < v.size(); i++)
    {
        if (v[i] == v[i-1])
        {
            count++;
        }
        else count = 1;
        
        maxcount = max(maxcount,count);
    }
    
    
    count = 1;
    for (int i = 1; i < v.size(); i++)
    {
        if (v[i] == v[i-1])
        {
            count++;
        }
        else count = 1;
        
        if (maxcount == count)
        {
            cout<<maxcount<<" "<<v[i]<<endl;
        }
        
    }

    return 0;
}