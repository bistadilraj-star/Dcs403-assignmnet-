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

Node* insertAfterValue(Node* head, int X, int Y) {
    Node* current = head;
    while (current) {
        if (current->data == X) {
            Node* newNode = new Node(Y);
            newNode->next = current->next;
            current->next = newNode;
            break;
        }
        current = current->next;
    }
    return head;
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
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

    int X, Y;
    cout << "Enter value of the  X to insert after: ";
    cin >> X;
    cout << "Enter value Y to insert: ";
    cin >> Y;

    head = insertAfterValue(head, X, Y);

    cout << "Updated list:" << endl;
    printList(head);

    return 0;
}
