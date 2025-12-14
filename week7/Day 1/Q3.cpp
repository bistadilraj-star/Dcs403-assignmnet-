#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};


Node* insertAtEnd(Node* head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    
    if (head == NULL) {
        return newNode;
    }

    
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

   
    temp->next = newNode;
    return head;
}


void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    
    int arr[] = {10, 20, 30};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        head = insertAtEnd(head, arr[i]);
    }

    cout << "Original List: ";
    printList(head);

    int value;
    cout << "Enter value that you want to insert at end: ";
    cin >> value;

    head = insertAtEnd(head, value);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
