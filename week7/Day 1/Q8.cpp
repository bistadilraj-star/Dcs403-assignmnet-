#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

int countNodes(Node* head) {
    int count = 0;
    Node* current = head;
    while (current) {
        count++;
        current = current->next;
    }
    return count;
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;
    if (n <= 0) {
        cout << "Number of nodes: 0" << endl;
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

    int totalNodes = countNodes(head);
    cout << "Number of nodes: " << totalNodes << endl;

    return 0;
}
