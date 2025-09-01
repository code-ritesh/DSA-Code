#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        this->data = 0;
        this->next = NULL;
    }

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

void print(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

Node* rev(Node* &head){
    Node* prev = nullptr;
    Node* current = head;
    Node* forward = current->next;

    while(current!= nullptr){
        forward = current->next;
        current->next = prev;

prev = current;
        current = forward;
    }

    return prev;
}

Node* solve(Node* &head1 , Node* &head2){

    if(head1 == nullptr) return head2;
    if(head2 == nullptr) return head1;

    // reverse both ll
    head1 = rev(head1);
    head2 = rev(head2);
    int carry = 0;

    // s2 add both ll
    Node* ansHead = nullptr;
    Node* ansTail = nullptr;

    while (head1 != nullptr && head2 != nullptr)
    {
        int sum  = carry + head1->data + head2->data;
        int digit = sum % 10;
        carry = sum / 10;

        Node* newnode  = new Node(digit); // create new node for digit

        // attach new node into the ans wli ll
        if(ansHead == nullptr){
            // first node insert krre ho
            ansHead = newnode;
            ansTail = newnode;
        }

        else{
            ansTail->next = newnode;
            ansTail = newnode;
        }

        head1 = head1->next;
        head2 = head2->next;
    }

    // jab h1 ki length h2 se zyada hogi
    while (head1 != nullptr)
    {
        int sum  = carry + head1->data ;
        int digit = sum % 10;
        carry = sum / 10;

        Node* newnode  = new Node(digit); // create new node for digit

        ansTail->next = newnode;
        ansTail = newnode;
        head1 = head1->next;
    }
    
    // jab h2 ki length h1 se zyada hogi
    while (head2 != nullptr)
    {
        int sum  = carry + head2->data ;
        int digit = sum % 10;
        carry = sum / 10;

        Node* newnode  = new Node(digit); // create new node for digit

        ansTail->next = newnode;
        ansTail = newnode;
        head2 = head2->next;
    }

    //handling carry
    while (carry != 0)
    {
        int sum = carry;
        int digit = sum % 10;
        carry = sum / 10;

        Node* newnode  = new Node(digit);
        ansTail->next = newnode;
        ansTail = newnode;
    }
    

    // s3 reverse the ans ll
    Node* finalans = rev(ansHead);

    return finalans;
}

int main() {
    Node* head1 = new Node(2);
    Node* second1 = new Node(4);

    head1->next = second1;
    second1->next = nullptr;

    Node* head2 = new Node(2);
    Node* second2 = new Node(3);
    Node* third2 = new Node(4);

    head2->next = second2;
    second2->next = third2;
    third2->next = nullptr;

    Node* ans = solve(head1 , head2);

    print(ans);



    return 0;
}