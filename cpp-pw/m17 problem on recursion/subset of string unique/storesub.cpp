#include <string>
#include <iostream>
#include <vector>
using namespace std;

void storesubset(string s , string original , vector <string> &v){
    char ch = original[0];

    if (original == "")
    {
        v.push_back(s);
        return;
    }
    

    
    storesubset(s , original.substr(1),v);
    storesubset(s+ch , original.substr(1),v);

}

int main() {
    string s;
    getline(cin,s);

    vector <string> v;


    storesubset("",s,v);

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<endl;
    }
    

    return 0;
}