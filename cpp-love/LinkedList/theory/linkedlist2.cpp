#include <iostream>
using namespace std;

// Node class definition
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

    ~Node() { 
        cout << "Deleting node with data: " << this->data << endl;
    }
};

void print(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int findlength(Node* head) {
    int len = 0;
    Node* temp = head;

    while (temp != NULL) {
        len++;
        temp = temp->next;
    }

    return len;
}

// Insert at head
void insert_athead(Node*& head, int data) {
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}

// Insert at tail (traverse from head)
void insert_attail(Node*& head, int data) {
    Node* newNode = new Node(data);
    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Insert at specific position
void insertat_position(int pos, Node*& head, int data) {
    if (pos <= 1) {
        insert_athead(head, data);
        return;
    }

    int len = findlength(head);
    if (pos > len) {
        insert_attail(head, data);
        return;
    }

    int i = 1;
    Node* prev = head;
    while (i < pos - 1) {
        prev = prev->next;
        i++;
    }

    Node* newNode = new Node(data);
    newNode->next = prev->next;
    prev->next = newNode;
}

// Delete node at position
void deletenode(int pos, Node*& head) {
    if (head == NULL) {
        cout << "Cannot delete, list is empty." << endl;
        return;
    }

    int len = findlength(head);
    if (pos < 1 || pos > len) {
        cout << "Invalid position!" << endl;
        return;
    }

    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
        return;
    }

    Node* prev = head;
    int i = 1;
    while (i < pos - 1) {
        prev = prev->next;
        i++;
    }

    Node* current = prev->next;
    prev->next = current->next;
    current->next = NULL;
    delete current;
}

int main() {
    Node* head = NULL;

    insert_athead(head, 10);
    insert_athead(head, 20);
    insert_athead(head, 30);

    cout << "Linked list after inserting at head: ";
    print(head);

    insert_attail(head, 40);
    insert_attail(head, 50);
    insert_attail(head, 60);

    cout << "Linked list after inserting at tail: ";
    print(head);

    insertat_position(2, head, 101);
    cout << "Linked list after inserting at position 2: ";
    print(head);

    insertat_position(7, head, 500);
    cout << "Linked list after inserting at position 7: ";
    print(head);

    deletenode(1, head);
    cout << "Linked list after deleting at position 1: ";
    print(head);

    deletenode(findlength(head), head);
    cout << "Linked list after deleting the tail: ";
    print(head);

    deletenode(3, head);
    cout << "Linked list after deleting at position 3: ";
    print(head);

    return 0;
}

