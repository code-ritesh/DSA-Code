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

void sort012_count(Node *head)
{
    Node *temp = head;
    int z = 0, o = 0, t = 0;
    // count 0 , 1 and 2
    while (temp != nullptr)
    {
        if (temp->data == 0)
        {
            z++;
            temp = temp->next;
        }

        if (temp->data == 1)
        {
            o++;
            temp = temp->next;
        }

        if (temp->data == 2)
        {
            t++;
            temp = temp->next;
        }
    }

    // fill o , 1 , 2
    temp = head;
    while (temp != nullptr)
    {
        while (z--)
        {
            temp->data = 0;
            temp = temp->next;
        }

        while (o--)
        {
            temp->data = 1;
            temp = temp->next;
        }

        while (t--)
        {
            temp->data = 2;
            temp = temp->next;
        }
    }
}

void sort(Node *&head)
{
    // Step 1: Create dummy nodes for 0, 1, and 2
    Node *zerohead = new Node(-1);
    Node *zerotail = zerohead;

    Node *onehead = new Node(-1);
    Node *onetail = onehead;

    Node *twohead = new Node(-1);
    Node *twotail = twohead;

    // Step 2: Traverse the original linked list and separate nodes into 0s, 1s, and 2s
    Node *current = head;
    while (current != nullptr)
    {
        if (current->data == 0)
        {
            Node *temp = current;
            current = current->next;
            temp->next = nullptr;
            zerotail->next = temp;
            zerotail = temp;
        }
        else if (current->data == 1)
        {
            Node *temp = current;
            current = current->next;
            temp->next = nullptr;
            onetail->next = temp;
            onetail = temp;
        }
        else if (current->data == 2)
        {
            Node *temp = current;
            current = current->next;
            temp->next = nullptr;
            twotail->next = temp;
            twotail = temp;
        }
    }

    // Step 3: Join the three sublists
    if (onehead->next != nullptr) // If there are nodes in the "1" list
    {
        zerotail->next = onehead->next;
    }
    else // No "1" nodes, directly link 0 list to 2 list
    {
        zerotail->next = twohead->next;
    }

    if (twohead->next != nullptr) // If there are nodes in the "2" list
    {
        onetail->next = twohead->next;
    }

    // Step 4: Remove dummy nodes
    Node *temp = zerohead;
    head = zerohead->next;
    delete temp;

    temp = onehead;
    delete temp;

    temp = twohead;
    delete temp;

    //  sorted linked list is now connected via the `head` pointer
}

int main()
{
    Node *head = new Node(1);
    Node *second = new Node(2);
    Node *third = new Node(0);
    Node *fourth = new Node(0);
    Node *fifth = new Node(2);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    print(head);

    // sort012_count(head);
    // cout<<endl;
    // print(head);

    sort(head);

    print(head);

    return 0;
}