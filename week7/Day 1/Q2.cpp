#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};


void searchElement(Node* head, int X) {
    Node* temp = head;
    int position = 1;

    while (temp != NULL) {
        if (temp->data == X) {
            cout << "Element " << X << " is found at position " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }

    cout << "Element " << X << " is not present in the list" << endl;
}

int main() {
    
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* head = NULL;
    Node* temp = NULL;

    for (int i = 0; i < n; i++) {
        Node* newNode = new Node();
        newNode->data = arr[i];
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }

    int X;
    cout << "Enter element to you want to  search: ";
    cin >> X;

    
    searchElement(head, X);

    return 0;
}
