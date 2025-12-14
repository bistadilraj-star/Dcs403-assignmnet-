#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

void printList(Node* head) {
    Node* current = head;
    while (current) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

void printReverse(Node* head) {
    if (!head) return;
    printReverse(head->next);
    cout << head->data << " -> ";
}

int main() {
    int n;
    cout << "Enter number of nodes you to insert: ";
    cin >> n;
    if (n <= 0) {
        cout << "List is empty" << endl;
        return 0;
    }

    int val;
    cout << "Enter node values: ";
    cin >> val;
    Node* head = new Node(val);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        cin >> val;
        tail->next = new Node(val);
        tail = tail->next;
    }

    cout << "Original list:" << endl;
    printList(head);

    cout << " Newly updated List in reverse order:" << endl;
    printReverse(head);
    cout << "NULL" << endl;

    return 0;
}
