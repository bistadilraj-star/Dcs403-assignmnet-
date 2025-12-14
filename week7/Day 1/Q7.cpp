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
        cout << current->data << " ---> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

Node* reverseList(Node* head) {
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    while (current) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    return prev;
}

int main() {
    int n;
    cout << "Enter number of the  nodes: ";
    cin >> n;
    if (n <= 0) return 0;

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

    head = reverseList(head);

    cout << " Newly Reversed list:" << endl;
    printList(head);

    return 0;
}
