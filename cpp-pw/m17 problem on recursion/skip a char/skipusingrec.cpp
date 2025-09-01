// all occurenece of a
#include <iostream>
#include <string>
using namespace std;

// void removech(string ans , string original){

//     if( original.length() == 0){
//         cout<<ans<<endl;
//         return;
//     }

//     char ch = original[0];

//     if( ch == 'a' || ch == 'A' ) removech(ans , original.substr(1));
//     else removech( ans+ch , original.substr(1));
// }

void removech(string ans , string original , int idx){

    if( idx == original.length()){
        cout<<ans<<endl;
        return;
    }

    char ch = original[idx];

    if( ch == 'a' || ch == 'A' ) removech(ans , original , idx+1);
    else removech( ans+ch , original , idx + 1);
}

int main()
{
    
    string  str ;
    getline(cin,str);

    // removech("",str);

    removech("",str,0);
    return 0;
}