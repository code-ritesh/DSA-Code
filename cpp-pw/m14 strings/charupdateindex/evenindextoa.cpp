#include <string>
#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    cout<<s<<endl;
    
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (i % 2 ==0)
        {
            s[i] = 'a';
        }
        
    }
    
    cout<<s<<endl;


    return 0;
}