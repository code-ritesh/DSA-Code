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
        front = -1;
        rear = -1;
        arr = new int[size];
    }

    void push(int data){
        // queue full

        if(rear == size - 1 && front == 0){
            cout<<"q is full , cannot insert"<<endl;
            
        }

        if ((rear + 1) % size == front) {
        cout << "Queue is full, cannot insert" << endl;
        return;
    } //additional case 


        //single elment

        else if(front == -1){
            front = rear = 0;
            arr[rear] = data;
        }

        //circular nature

        else if(rear == size-1 && front !=0){
            rear = 0;
            arr[rear] = data;
        }

        //normal flow

        else{
            rear++;
            arr[rear] = data;
        }
    }

    void pop(){
        // empty check
        if(front == -1){
            cout<< " q is empty cannot pop"<<endl;
        }

        //single check
        else if(front == rear){
            arr[front] = -1;
            front = rear = -1;
        }
        //circular anture
        else if(front == size - 1){
            front = 0 ;
        }
        // normal code
        else front++;
    }

    

};


int main() {
    

    return 0;
}