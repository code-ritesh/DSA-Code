#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    string s;
    getline(cin, s);

    

    string t;
    getline(cin, t);
    
    

    cout<<"anagram of strings\n";

     std :: sort(s.begin(), s.end());
     std :: sort(t.begin(), t.end());

    if (s == t)
    {
        cout<<"true ";
    }else cout<<"false";
    

    return 0;
}