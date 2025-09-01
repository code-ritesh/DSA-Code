#include <iostream>
using namespace std;

class Node{
    public :
    int data;
    Node *prev = NULL;
    Node* next = NULL;

    Node(){

    }

    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }

    ~Node(){
        cout<<"node with "<<this->data<<" deleted"<<endl;
    }
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }

    cout<<endl;
}

int getlength(Node* head){
    int len = 0 ;
    Node* temp = head;

    while(temp != NULL){
        len++;
        temp = temp->next;
    }

    return len;
}

void insert_at_head(int data , Node* &head , Node* &tail){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return; 
    }

    // non empty case 
    Node* newNode = new Node(data);
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void insert_at_tail(int data , Node* &head , Node* &tail){
    if(tail == NULL){
        Node *newNode = new Node(data);
        tail = newNode;
        head = newNode;
        return;
    }

    Node *newNode = new Node(data);
    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}

void insert_at_position(int pos , int data , Node* &head , Node* &tail){
    if(head == NULL){
        Node *newNode = new Node(data);
        tail = newNode;
        head = newNode;
        return;
    }

    else{
        if(pos == 1){
            insert_at_head(data,head,tail);
            return;
        }

        

        int len = getlength(head);
         if(pos > len){
            insert_at_tail(data,head,tail);
            return;
         }

        
            //find prev , current
            int i = 1;
            Node* prev = head;
            while(i < pos-1){
                prev = prev->next;
                i++;
            }

            Node* current = prev->next;

            // create new node
            Node* newNode = new Node(data);
            // prev next = newnode
            prev->next = newNode;
            //current prev = new
            current->prev = newNode;
            //new prev = prev
            newNode->prev = prev;
            newNode->next = current;
        }
}

void deletion(int pos ,  Node* &head , Node* &tail){
    if(head == NULL){
        cout<<"linked list is empty"<<endl;
        return;
    }

    if(pos <= 0 || pos > getlength(head)){
        cout<<"invalid position"<<endl;
        return;
    }

    if(head->next == NULL){
        // single node
        Node* temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }

    if(pos == 1){
        // want to delete first node 
        Node * temp = head;
        head = head->next;
        head->prev = NULL;
        temp->next = NULL;
        delete temp;
        return;
    }

    int len = getlength(head);
    if(pos == len){
        Node* temp = tail;
        tail = tail->prev;
        temp->prev = NULL;
        tail->next = NULL;
        delete temp;
        return;
    }

    //delete from middle

    // fid left right and curr
    Node* left = head;
    int i = 1;
    while(i < pos -1){
        left = left->next;
        i++;
    }
    Node* current  = left->next;
    Node* right  = current->next;

    //further steps 
    left->next = right;
    right->prev = left;

    current->next = NULL;
    current->prev = NULL;

    delete current;
}

int main() {
    Node* f = new Node(10);
    Node* s = new Node(20);
    Node* t = new Node(30);

    f->next = s;
    s->next = t;
    t->next = NULL;

    s->prev = f;
    t->prev = s;
    f->prev = NULL;

    print(f);

    Node* head = f;
    Node* tail = t;

    insert_at_head(101,head , tail);

    print(head);

    insert_at_tail(300,head,tail);

    print(head);

    insert_at_position(1,400 , head,tail);
    print(head);
    insert_at_position(getlength(head) , 900 , head , tail);
    print(head);
    insert_at_position(7, 40000 , head , tail);
    print(head);

    deletion(getlength(head), head , tail);
    print(head);

    deletion(1, head , tail);
    print(head);

    deletion(5, head , tail);
    print(head);

    

    return 0;
}