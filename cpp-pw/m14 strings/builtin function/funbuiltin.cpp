#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    string s ;
    getline(cin,s);
    
    // Print the size of string s
    cout<<s.size()<<endl;

    // Add 'e' at the end of string s
    s.push_back('e');
    cout<<s<<endl;

    // Remove the last character from string s
    s.pop_back();
    cout<<s<<endl;

    // Concatenate string t to string s
    string t = " is goat";
    s = s + t;
    cout<<s<<endl;

    // Concatenate "hello" and string w
    string w = "www";
    w = "hello" + w;
    cout<<w<<endl;

    // Reverse the string s
    std :: reverse(s.begin(), s.end());
    cout<<s<<endl;

    // revesre
    string h = "riteshrana";
    std :: reverse(s.begin()+1, s.end());
    cout<<h<<endl;


    return 0;
}
