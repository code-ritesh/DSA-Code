#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }

    ~Node() {
        cout << "Node with data " << this->data << " deleted" << endl;
    }
};

// Utility function to print the list
void print(Node* head) {
    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }
    Node* temp = head;
    while (temp->next != head) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << temp->data << endl; // Print the last node
}

// Utility function to get the length of the list
int getLength(Node* head) {
    if (head == nullptr) return 0;
    int len = 0;
    Node* temp = head;
    while (temp->next != head) {
        len++;
        temp = temp->next;
    }
    return len + 1; // Include the last node
}

// Insert at head
void insertAtHead(int data, Node*& head, Node*& tail) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
        tail->next = head; // Circular connection
        return;
    }
    newNode->next = head;
    head = newNode;
    tail->next = head; // Update tail's next to point to the new head
}

// Insert at tail
void insertAtTail(int data, Node*& head, Node*& tail) {
    Node* newNode = new Node(data);
    if (tail == nullptr) {
        head = newNode;
        tail = newNode;
        tail->next = head; // Circular connection
        return;
    }
    tail->next = newNode;
    tail = newNode;
    tail->next = head; // Update tail's next to maintain circular structure
}

// Insert at a specific position
void insertAtPosition(int pos, int data, Node*& head, Node*& tail) {
    if (pos == 1) {
        insertAtHead(data, head, tail);
        return;
    }

    int len = getLength(head);
    if (pos > len + 1) {
        cout << "Invalid position" << endl;
        return;
    }

    if (pos == len + 1) {
        insertAtTail(data, head, tail);
        return;
    }

    Node* temp = head;
    int i = 1;
    while (i < pos - 1) {
        temp = temp->next;
        i++;
    }

    Node* newNode = new Node(data);
    newNode->next = temp->next;
    temp->next = newNode;
}

// Deletion
void deleteAtPosition(int pos, Node*& head, Node*& tail) {
    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }

    int len = getLength(head);
    if (pos <= 0 || pos > len) {
        cout << "Invalid position" << endl;
        return;
    }

    if (len == 1) {
        delete head;
        head = nullptr;
        tail = nullptr;
        return;
    }

    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        tail->next = head; // Update tail's next to the new head
        temp->next = nullptr;
        delete temp;
        return;
    }

    Node* temp = head;
    int i = 1;
    while (i < pos - 1) {
        temp = temp->next;
        i++;
    }

    Node* toDelete = temp->next;
    if (toDelete == tail) {
        tail = temp;
    }
    temp->next = toDelete->next;
    toDelete->next = nullptr;
    delete toDelete;
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    insertAtHead(10, head, tail);
    insertAtHead(20, head, tail);
    insertAtTail(30, head, tail);
    print(head);

    insertAtPosition(2, 25, head, tail);
    print(head);

    deleteAtPosition(1, head, tail);
    print(head);

    deleteAtPosition(getLength(head), head, tail);
    print(head);

    deleteAtPosition(2, head, tail);
    print(head);

    return 0;
}

