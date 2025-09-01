#include <iostream>
#include <stack>
using namespace std;

int main() {
    
    stack <int> s;

    //operations
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    // s.pop();

    // cout<< s.top()<<endl;

    // cout<< s.size()<<endl;

    // //empty

    // if (s.empty())
    // {
    //     cout<<"empty";
    // }

    // else cout<<"not empty";
    

    // print the stack //reverse order me print 
    while (!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    


    return 0;
}