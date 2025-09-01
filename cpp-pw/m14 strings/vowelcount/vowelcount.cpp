#include <string>
#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    cout<<s<<endl;
    int count = 0 ;
    int space = 0;
    int con = 0;

    for (int  i = 0; s[i] != '\0'; i++)
    {
         s[i] = tolower(s[i]);
        if ( s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' )
        {
            count++;
        }
        else if( s[i] == ' ') space++;
        else con++;
        
    }

    cout<<count<<" "<<space<<" "<<con;
    return 0;
}
