// find middle node of ll

#include <iostream>
using namespace std;

//slow and fast algo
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

Node* getmiddle(Node* &head){
    if(head == nullptr){
        cout<<"ll is empty";
        return 0 ;
    }

    if(head->next == nullptr){
        // only 1 ll
        return head;
    }

    Node* slow = head;
    Node* fast = head;

    while (slow->next != nullptr && fast->next != nullptr)
    {
        fast = fast->next ;

        if(fast->next != NULL){ // to avoid nullptr exception
            fast = fast->next;
        }
        slow = slow->next;
    }
    
    return slow;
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
    six->next = nullptr;

    print(head);

    

    cout<<endl;
    cout<<"middle of ll is "<<getmiddle(head)->data<<endl;

    return 0;
}