#include <iostream>
#include <string>   // for std::string
#include <algorithm>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    // // tosring
    // int x = 123;
    
    // string s = to_string(x);

    // // // Output integer x and its length
    // cout <<s<<" "<< s.length() << endl;

    //stoi
    // string q = "1234";
    // int p = stoi(q);
    // cout<<p<<endl;

    //stoll

    string str = "123456789";

    long long w = stoll(str);
    cout<<w;

    return 0;
}
