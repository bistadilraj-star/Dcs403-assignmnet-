#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node *head = NULL;
    Node *temp = NULL;

    for (int i = 0; i < n; i++)
    {
        Node *newNode = new Node();
        newNode->data = arr[i];
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = head;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }

    cout << " The Linked List Elements are: ";
    temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
