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

Node* rev(Node* head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* forward = nullptr;

    while(curr != nullptr){
        forward = curr->next;
        curr->next = prev;
        prev  = curr;
        curr = forward;
    }

    return prev;
}

bool checkpalindrome(Node* &head){
    if(head == nullptr){
        cout<<"empty ll"<<endl;
        return true;
    }

    if(head->next == nullptr){
        return true;
    }

    // step 1 find middle node
    Node* slow = head;
    Node* fast = head;

    while(fast->next != NULL && fast->next->next != nullptr){
        slow = slow->next;
        fast = fast->next->next;
    }

    // slpw ptr on middle node

    // step2 rev ll after middle node

    Node* rev_head = rev(slow->next);

    slow->next = rev_head;

    // step 3 compare

    Node* temp1 = head;
    Node* temp2 = rev_head;

    while(temp2 != nullptr){
        if(temp1->data != temp2->data) return false;

        else{
            //data equal aage badh jao
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }

    return true;


}


int main() {
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(20);
    Node* fifth = new Node(10);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    bool ispalindrome = checkpalindrome(head);

    if(ispalindrome){
        cout<<"palindrome"<<endl;
    }

    else cout<<"not palindrone";

    return 0;
}