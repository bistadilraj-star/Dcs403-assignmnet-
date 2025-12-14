#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *insertAtBeginning(Node *head, int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    return head;
}

void printList(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{

    int arr[] = {20, 30, 40};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node *head = NULL;

    for (int i = n - 1; i >= 0; i--)
    {
        head = insertAtBeginning(head, arr[i]);
    }

    cout << "Original List: ";
    printList(head);

    int value;
    cout << "Enter value that you want to insert at beginning: ";
    cin >> value;

    head = insertAtBeginning(head, value);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
