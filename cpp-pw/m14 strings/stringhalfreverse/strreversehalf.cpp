#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    
    int n = s.length();
    

    
    std :: reverse(s.begin(), s.begin() + n/2);
    cout<<s<<endl;


    return 0;
}