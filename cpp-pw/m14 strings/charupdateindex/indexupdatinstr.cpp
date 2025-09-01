#include <string>
#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    cout<<s<<endl;
    
    s[1] = 'o';
    cout<<s<<endl;


    return 0;
}