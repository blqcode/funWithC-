#include <iostream>
using namespace std;

class node
{
public:
    int val;
    node *Next;
};

int size(node *n)
{
    int i;
    while (n != NULL)
    {
        n = n->Next;
        i++;
    }
    return i;
}
node printOut(node *n)
{
    while (n != NULL)
    {
        cout << n->val << endl;
        n = n->Next;
    }
}

node insterAtFront(node **head, int val)
{
    node *newHead = new node;
    newHead->val = val;
    newHead->Next = *head;
    *head = newHead;
}
/*
node insertAtAnIndex(node **head, int index, int val)
{
    if (index > size(*head))
    {
        return;
    }
    node *valIndex = new node;
    valIndex->val = val;

    int i;
    node *nodeB4;

    while (i != index)
    {
        if (nodeB4 != NULL)
        {
            nodeB4 = nodeB4->Next;
            i + 1;
        }
        else
        {
            break;
        }
    }

    nodeB4->Next = valIndex;
    valIndex->Next = NULL;
}
*/
node insertAtEnd(node **head, int val)
{
    node *newNode = new node;
    newNode->val = val;
    newNode->Next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
    }
    node *last = *head;
    while (last->Next != NULL)
    {
        last = last->Next;
    }
    last->Next = newNode;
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

    insterAtFront(&head, 4356);
    insterAtFront(&head, 52);
    insterAtFront(&head, 46);

    insertAtEnd(&head, 79899);
    printOut(head);
    cout << "___________________________" << endl;
    insertAtEnd(&head, 7999);
    printOut(head);

    cout << "___________________________" << endl;
    insertAtEnd(&head, 7899);
    printOut(head);
    cout << "___________________________" << endl;
    // insertAtAnIndex(&head, 4, 7899);

    printOut(head);

    int size;
    size = 6;
    int *myArray = new int[size];

    for (int i = 0; i < size; i++)
    {
        *(myArray + i) = i + 89;
    }

    for (int i = 0; i < size; i++)
    {
        cout << *(myArray + i) << endl;
    }

    delete[] myArray;
    myArray = NULL;

    cout << myArray;
}