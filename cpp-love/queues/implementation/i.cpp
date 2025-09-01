#include <iostream>
using namespace std;

class CQueue{
    public :

    int *arr;
    int size;
    int front;
    int rear;

    CQueue(int size){
        this->size = size;
        front = 0;
        rear = 0;
        arr = new int[size];
    }

    void push(int data){
        if(rear == size){
            cout<<"size is full";
        return ;
        }

        else{
            arr[rear] = data;
        rear++;
        }
    }

    void pop(){
        if(rear == front){
             cout<<"q is empty";
             return;
        }

        else{
            arr[front] = -1;
            front++;

            if(front == rear){
                rear = 0 , front = 0 ;
            }
        }
    }

    int getfront(){
        if(rear == front){
             cout<<"q is empty";
             return -1;
        }

        else return arr[front];
    }

    bool isEmpty(){
        if(front == rear) return true;
        else return false;
    }

    int getsize(){
        return rear-front;
    }
};


int main() {
    CQueue q(6);

    q.push(12);
    q.push(23);
    q.push(1);
    q.push(2);
    q.push(45);
    q.push(239);

    cout<<q.getsize()<<endl;

    cout<<q.getfront()<<endl;

    q.pop();
    

    cout<<q.getfront()<<endl;

    return 0;
}