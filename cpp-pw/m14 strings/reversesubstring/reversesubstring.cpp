// #include <string>
// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main(int argc, char const *argv[])
// {
//     string s ;
//     getline(cin,s);
    
//     std :: reverse(s.begin()+2, s.begin()+5);

//     cout<<s<<endl;


//     return 0;
// }

// sub string
#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    
    
    cout<<s<<endl;

    int n = s.length();

    // cout<<s.substr(2,3); //index,length

    cout<<s.substr(n/2);


    return 0;
}