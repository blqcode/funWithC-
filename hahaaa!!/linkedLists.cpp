#include <iostream>
using namespace std;

class node
{
public:
    int val;
    node *Next;
};

void printOut(node *n)
{
    while (n != NULL)
    {
        cout << n->val << endl;
        n = n->Next;
    }
}

node insertAtFront(node **head, int val)
{
    node *newHead = new node;
    newHead->val = val;
    newHead->Next = *head;

    *head = newHead;
    // return node* newHead;
}

node insertAtEnd(node *n, int val)
{
    node *newEndNode = new node;
    n->Next = newEndNode;
    newEndNode->val = val;
    if (n = NULL)
    {
        *n = *newEndNode;
    }

    while (n != NULL)
    {
        n = n->Next;
    }
}

int main()
{
    node *head = new node;
    node *node1 = new node;
    node *node2 = new node;
    node *node3 = new node;
    node *node4 = new node;

    head->val = 12;
    head->Next = node1;

    node1->val = 98;
    node1->Next = node2;

    node2->val = 321;
    node2->Next = node3;

    node3->val = 896;
    node3->Next = node4;

    node4->val = 987;
    node4->Next = NULL;

    insertAtFront(&head, 7654);
    insertAtFront(&head, 324);

    // insertAtEnd(&head, 7654);
    // insertAtEnd(&head, 324);
    printOut(head);
}