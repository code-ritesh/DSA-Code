#include <iostream>
#include <stack>
using namespace std;

void solve(stack <int> &s , int target){
    if( s.empty()){
        s.push(target);
        return ;
    }

    int top_ele = s.top();
    s.pop();

    // recursive call and backtrack
    solve(s,target);
    s.push(top_ele);

}
void insertBottom(stack <int> &s ){

    if( s.empty()){
        cout<<"stack is empty cannot insert at bottom";

        cout<<endl;
        return;
    }

    int target = s.top();
    s.pop();
    solve(s , target);
}


int main() {
    stack <int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    

    insertBottom(s);

    cout<<"printing :"<<endl;
    while (!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    

    return 0;
}