#include <iostream>
using namespace std;

class stack{
    public :

    int top1;
    int top2;
    int *arr;
    int size;

    stack(int size){
        arr = new int [size];
        this->size = size;
        top1 = -1;
        top2 = size;
    }

    //functions

    void push1(int data){
        // space not available
        if(top2 - top1 == 1){
            cout<<"stack overflow in stack1"<<endl;
        }
        else{
            top1++;
            arr[top1] = data;
        }
    }

    void pop1(){
        if(top1 == -1){
            cout<<"stack underflow in stack1"<<endl;
        }
        else{
            top1--;
        }
    }

    void push2(int data){
        // space not available
        if(top2 - top1 == 1){
            cout<<"stack overflow in stack2"<<endl;
        }
        else{
            top2--;
            arr[top2] = data;
        }
    }

    void pop2(){
        if(top2 == size){
            cout<<"underflow in stack 2" << endl;
        }

        else top2++;
    }



};


int main() {
    stack s(10);

    s.pop1();

    return 0;
}