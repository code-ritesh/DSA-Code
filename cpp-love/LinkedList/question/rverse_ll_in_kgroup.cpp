#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    // Parameterized constructor
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

void print(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int getlength(Node* head) {
    int len = 0;
    Node* temp = head;

    while (temp != nullptr) {
        len++;
        temp = temp->next;
    }
    return len;
}

Node* reverseKnodes(Node* head, int k) {
    if (head == nullptr) {
        cout << "Cannot reverse an empty list" << endl;
        return nullptr;
    }

    int len = getlength(head);
    if (k > len) {
        cout << "k is greater than the length of the list" << endl;
        return head; // Return the unmodified list
    }

    // Step 1: Reverse first k nodes
    int count = 0;
    Node* prev = nullptr;
    Node* current = head;
    Node* forward = current->next;

    while (count < k ) {
        forward = current->next;
        current->next = prev;
        prev = current;
        current = forward;
        count++;
    }

    // Step 2: Recursive call for the remaining nodes
    if (forward != nullptr) {
        head->next = reverseKnodes(forward, k);
    }

    // Step 3: Return new head of the list
    return prev;
}

int main() {
    Node* head = new Node(10);
    Node* s = new Node(20);
    Node* t = new Node(30);
    Node* f = new Node(40);
    Node* fifth = new Node(50);
    Node* six = new Node(60);

    head->next = s;
    s->next = t;
    t->next = f;
    f->next = fifth;
    fifth->next = six;

    cout << "Original list: ";
    print(head);

    int k = 4;
    head = reverseKnodes(head, k);

    cout << "Reversed list in groups of " << k << ": ";
    print(head);

    return 0;
}
