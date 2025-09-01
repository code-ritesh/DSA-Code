#include <string>
#include <iostream>
using namespace std;

void printsubset(string s , string original){
    char ch = original[0];

    if (original == "")
    {
        cout<<s<<endl;
        return;
    }
    

    
    printsubset(s , original.substr(1));
    printsubset(s+ch , original.substr(1));

}

int main() {
    string s;
    getline(cin,s);

    printsubset("",s);

    return 0;
}