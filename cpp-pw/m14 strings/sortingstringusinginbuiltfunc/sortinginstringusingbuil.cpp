#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    string s;
    getline(cin, s);
    

     std :: sort(s.begin(), s.end());

    cout<<s<<endl;

    return 0;
}