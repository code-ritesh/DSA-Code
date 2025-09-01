#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>
using namespace std;

int main(int argc, char const *argv[])
{
    string str;
    getline(cin, str);


    stringstream ss(str);
    string temp;

    while (ss>>temp)
    {
        cout<<temp<<endl;
    }
    

    return 0;
}