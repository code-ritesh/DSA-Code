#include <iostream>
using namespace std;

class stack{
    public :

    int top;
    int *arr;
    int size;

    stack(int size){
        arr = new int [size];
        this->size = size;
        top = -1;
    }

    //functions

    void push(int data){
        if(size - top > 1){
            top++;
            arr[top] = data;
        }
        else{
            cout<<"stack overflow"<<endl; //space not available 
        }
    }

    void pop(){
        // stack is empty
        if(top == -1){
            cout<<"stack underflow cannot delete"<<endl;
        }
        else{
            top--;
        }
    }

    int getTop(){
        if(top == -1){
            cout<<"there is no element in stack"<<endl;
        }
        else{
            return arr[top];
        }
    }

    int getSize(){
        return top+1;
    }

    bool isempty(){
        if(top == -1) return true;

        return false;
    }

};


int main() {
    stack s(10);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    //print
    while(!s.isempty()){
        cout<<s.getTop()<<" ";
        s.pop();
    }

    cout<<endl;

    cout<<s.getSize()<<endl;

    return 0;
}