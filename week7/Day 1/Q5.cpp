#include <iostream>
using namespace std;


struct Node
{
    int data;
    Node *next;
};


Node *deleteByValue(Node *head, int X)
{
    
    if (head == NULL)
    {
        cout << "List is empty. Nothing to delete." << endl;
        return head;
    }

   
    if (head->data == X)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }

  
    Node *current = head;
    Node *previous = NULL;

    while (current != NULL && current->data != X)
    {
        previous = current;
        current = current->next;
    }

  
    if (current == NULL)
    {
        cout << "Element " << X << " not found in the list." << endl;
        return head;
    }

 
    previous->next = current->next;
    delete current;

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
    
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node *head = NULL;
    Node *tail = NULL;

    for (int i = 0; i < n; i++)
    {
        Node *newNode = new Node();
        newNode->data = arr[i];
        newNode->next = NULL;

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    cout << "Original List: ";
    printList(head);

    int X;
    cout << "Enter value that you want to delete: ";
    cin >> X;

    head = deleteByValue(head, X);

    cout << " Newly Updated List is: ";
    printList(head);

    return 0;
}
