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

Node *remove_duplicate(Node *&head)
{
    Node *current = head;

    if (head == nullptr)
    {
        cout << "empty ll" << endl;
        return nullptr;
    }

    if (head->next == nullptr)
    {
        cout << "single element ll" << endl;
        return head;
    }

    while (current != nullptr)
    {
        if ((current->next != nullptr) && (current->data == current->next->data))
        {
            // equal
            current->next = current->next->next;
            //delete equal node
            Node* temp = current->next;
            temp->next = nullptr;
            delete temp;
        }

        else
        {
            //no equal
            current = current->next;
        }
    }

    return head;
}

int main()
{
    Node *head = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(20);
    Node *fourth = new Node(30);
    Node *fifth = new Node(40);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    print(head);

    head = remove_duplicate(head);

    print(head);

    return 0;
}