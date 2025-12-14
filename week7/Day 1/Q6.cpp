#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* deleteAtPosition(Node* head, int pos) {
    if (head == NULL)
        return head;

    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node* current = head;
    for (int i = 1; i < pos - 1 && current->next != NULL; i++) {
        current = current->next;
    }

    if (current->next == NULL)
        return head;

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;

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
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        Node* newNode = new Node();
        newNode->data = arr[i];
        newNode->next = NULL;

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    cout << "Original List: ";
    printList(head);

    int pos;
    cout << "Enter position to delete: ";
    cin >> pos;

    head = deleteAtPosition(head, pos);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
