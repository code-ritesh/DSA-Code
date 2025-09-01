// all occurenece of a
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    string  s = "";
    getline(cin,str);

    for (int i = 0; str[i] != 0; i++)
    {
        if( str[i] == 'a'){
            continue;
        }
        else{
            s += str[i];
        }
    }
    
    cout<<s<<endl;
    return 0;
}
