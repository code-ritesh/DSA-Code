#include <iostream>
using namespace std;

class DoublyCircularQ {
public:
    int *arr;
    int size;
    int front;
    int rear;

    DoublyCircularQ(int size) {
        this->size = size;
        front = -1;
        rear = -1;
        arr = new int[size];
    }

    void pushFront(int data) {
        // Queue full check
        if ((rear + 1) % size == front) {
            cout << "q is full, cannot insert" << endl;
            return;
        }

        // Single element case
        else if (front == -1) {
            front = rear = 0;
        }
        // Circular nature
        else if (front == 0) {
            front = size - 1;
        }
        // Normal flow
        else {
            front--;
        }

        arr[front] = data;  // Store the data after updating front
    }

    void pushRear(int data) {
        // Queue full check
        if ((rear + 1) % size == front) {
            cout << "q is full, cannot insert" << endl;
            return;
        }

        // Single element case
        else if (front == -1) {
            front = rear = 0;
        }
        // Circular nature
        else if (rear == size - 1 && front != 0) {
            rear = 0;
        }
        // Normal flow
        else {
            rear++;
        }

        arr[rear] = data;  // Store the data after updating rear
    }

    void popFront() {
        // Empty queue check
        if (front == -1) {
            cout << "q is empty, cannot pop" << endl;
            return;
        }

        arr[front] = -1;  // Remove the front element

        // Single element case
        if (front == rear) {
            front = rear = -1;
        }
        // Circular nature
        else if (front == size - 1) {
            front = 0;
        }
        // Normal flow
        else {
            front++;
        }
    }

    void popRear() {
        // Empty queue check
        if (front == -1) {
            cout << "q is empty, cannot pop" << endl;
            return;
        }

        arr[rear] = -1;  // Remove the rear element

        // Single element case
        if (front == rear) {
            front = rear = -1;
        }
        // Circular nature
        else if (rear == 0) {
            rear = size - 1;
        }
        // Normal flow
        else {
            rear--;
        }
    }
};

int main() {
    return 0;
}
