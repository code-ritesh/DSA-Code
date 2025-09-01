#include <iostream>
#include <stack>
using namespace std;

int main() {
    string str = "ritesh";

    stack <char> s;

    for(int i = 0 ; i < str.size() ; i++){
        s.push(str[i]);
    }

    //void print and reverse
    while (!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    

    return 0;
}