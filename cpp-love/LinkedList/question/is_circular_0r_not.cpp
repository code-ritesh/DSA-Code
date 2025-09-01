#include <iostream>
using namespace std;

class Node{
    public :
    int data;
    Node* next = NULL;

    Node(){
        this->data = data;
        this->next = nullptr;
    }

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};

void print(Node * &head){
    Node* temp = head;

    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

bool iscircular(Node * &head){
    Node* temp = head;

    while(temp != nullptr){
        if(temp->next == head) return true;
        temp = temp->next;
    }

    return false;
}

bool iscircularmethod2(Node*& head) {
    if (head == nullptr) return false;

    Node* slow = head;
    Node* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;           // Move slow by one step
        fast = fast->next->next;     // Move fast by two steps

        if (slow == fast) return true; // If slow and fast meet, it's circular
    }

    return false;
}

int main() {
    Node* head = new Node(10);
    Node* s = new Node(20);
    Node* t = new Node(30);
    Node* f = new Node(40);
    Node* fifth = new Node(50);
    Node* six  = new Node(60);
    
    head->next = s;
    s->next = t;
    t->next = f;
    f->next = fifth;
    fifth->next = six;
    six->next = head;

    cout<<iscircular(head)<<endl;
    cout<<iscircularmethod2(head)<<endl;

    

    return 0;
}