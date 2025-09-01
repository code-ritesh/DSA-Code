#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node() {
        this->data = 0;
        this->next = NULL;
    }

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

void print(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

// Using recursion
Node* reverse_using_rec(Node* &prev, Node* &current) {
    // Base case
    if (current == NULL) {
        return prev;
    }

    // 1 case solved
    Node* temp = current->next;
    current->next = prev;
    return reverse_using_rec(current, temp);
}




// Iterative approach
Node* reverse_using_loop(Node* &head) {
    Node* prev = NULL;
    Node* current = head;

    while (current != NULL) {
        Node* temp = current->next;
        current->next = prev;
        prev = current;
        current = temp;
    }

    return prev;
}

int main() {
    Node* first = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* four = new Node(40);

    first->next = second;
    second->next = third;
    third->next = four;
    four->next = NULL;

    cout << "Original list: ";
    print(first);

    Node* head = first; // Initial head
    Node* prev = NULL;
    Node* current = head;

    // Reverse using recursion
    head = reverse_using_rec(prev, current);
    cout << "\nReversed list (Recursion): ";
    print(head);

    
    head = reverse_using_loop(head);
    cout << "\nReversed list (Iteration): ";
    print(head);



    return 0;
}


