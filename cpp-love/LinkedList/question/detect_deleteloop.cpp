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

// to find loop or not 
bool isloop(Node* &head){
    if(head == nullptr){
        cout<<"ll is empty"<<endl;
        return false;
    }

    Node* slow = head;
    Node* fast = head;

    while(fast->next != nullptr){
        fast = fast->next;
        if(fast->next != nullptr){
            fast = fast->next;
            slow = slow->next;
        }

        if(slow == fast) return true; //loop present 
    }

    //fast null loop is not present
    return false;
}

//starting point of loop
Node* starting_pt_loop(Node* &head){
    if(head == nullptr){
        cout<<"ll is empty"<<endl;
        return nullptr;
    }

    Node* slow = head;
    Node* fast = head;

    while(fast->next != nullptr){
        fast = fast->next;
        if(fast->next != nullptr){
            fast = fast->next;
            slow = slow->next;
        }

        if(slow == fast){
            slow = head;
            break;
        }
    }

    while(slow != fast){
        slow = slow->next;
        fast = fast->next;
    }

    return slow;
}

//detect and remove the loop
Node* removeloop(Node* &head){
    if(head == nullptr){
        cout<<"ll is empty"<<endl;
        return nullptr;
    }

    Node* slow = head;
    Node* fast = head;

    while(fast->next != nullptr){
        fast = fast->next;
        if(fast->next != nullptr){
            fast = fast->next;
            slow = slow->next;
        }

        if(slow == fast){
            slow = head;
            break;
        }
    }

    Node* prev = fast;

    while(slow != fast){
        prev = fast;
        slow = slow->next;
        fast = fast->next;
    }

    prev->next = nullptr; //to remove the loop
    return slow;
}


int main() {
    Node* head = new Node(10);
    Node* s = new Node(20);
    Node* t = new Node(30);
    Node* f = new Node(40);
    Node* fifth = new Node(50);
    Node* six  = new Node(60);
     Node* seven  = new Node(70);
    Node* eight  = new Node(80);
    Node* nine  = new Node(90);
    
    head->next = s;
    s->next = t;
    t->next = f;
    f->next = fifth;
    fifth->next = six;
    six->next = seven;
    seven->next = eight;
    eight->next  = nine;
    nine->next = fifth;

    cout<<"is loop present : " << isloop(head)<<endl;

    cout<<"starting point of loop : "<<starting_pt_loop(head)->data<<endl;

    cout<<"loop is present or not : "<<endl;
    removeloop(head);

    

    print(head);



    return 0;
}