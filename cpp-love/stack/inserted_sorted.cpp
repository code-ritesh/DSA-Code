#include <iostream>
#include <stack>
using namespace std;

void insert_sorted(stack <int> &s , int target){

    if(s.empty()){
        s.push(target);
        return;
    }

    if(s.top() >= target){
        s.push(target);
        return;
    }

    int top = s.top();
    s.pop();

    insert_sorted(s,target);

    //backtrack
    s.push(top);
}

void sort_stack(stack <int> &s){
    // base case
    if(s.empty()) return;

    int top = s.top();
    s.pop();

    sort_stack(s);

    insert_sorted(s , top);
    
}

int main() {
    stack <int> s;

    s.push(7);
    s.push(11);
    s.push(3);
    s.push(5);
    s.push(9);

    sort_stack(s);

    while (!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }

    return 0;
}