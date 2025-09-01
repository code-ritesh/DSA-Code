#include <iostream>
#include <stack>
using namespace std;

void printMiddle(stack <int> &s , int &totalsize ){

    if(s.empty() == 0){
        cout<<"no element in stack"<<endl;
        return;
    }

    if(s.size() == totalsize/2 + 1){
        cout<<"middle element is :  "<<s.top()<<endl;
        return;
    }

    // 1 case
    int temp = s.top();
    s.pop();

    //recursion
    printMiddle(s , totalsize);
    s.push(temp); // backtracking

}
int main() {
    stack <int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);

    int totalsize = s.size();

    printMiddle(s , totalsize );

    return 0;
}