#include <string>
#include <iostream> //for duplicate element
#include <vector>
using namespace std;

void storesubset(string s, string original, vector<string> &v, bool flag)
{
    char ch = original[0];

    if (original == "")
    {
        v.push_back(s);
        return;
    }

    if (original.length() == 1) //base case
    {
        if(flag == true) storesubset(s + ch, original.substr(1), v, true); //left call
        storesubset(s , original.substr(1), v, true); // right call
        return; //taki neche tak condition na chale
    }

    char dh = original[1];

    if (ch == dh) //duplicate
    {
        if(flag == true) storesubset(s+ch, original.substr(1), v, true);
        storesubset(s , original.substr(1), v, false);
    }
    else{ //no duplicare
        if(flag == true) storesubset(s+ch, original.substr(1), v, true);
        storesubset(s , original.substr(1), v, true);
    }
}

int main()
{
    string s;
    getline(cin, s);

    vector<string> v;

    storesubset("", s, v, true);

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }

    return 0;
}
