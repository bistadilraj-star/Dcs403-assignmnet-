#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* findMinRecursive(Node* root) {
    if (!root) return nullptr;
    if (!root->left) return root;
    return findMinRecursive(root->left);
}

Node* findMaxRecursive(Node* root) {
    if (!root) return nullptr;
    if (!root->right) return root;
    return findMaxRecursive(root->right);
}

Node* findMinIterative(Node* root) {
    if (!root) return nullptr;
    while (root->left) root = root->left;
    return root;
}

Node* findMaxIterative(Node* root) {
    if (!root) return nullptr;
    while (root->right) root = root->right;
    return root;
}

Node* insertBST(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->data) root->left = insertBST(root->left, key);
    else if (key > root->data) root->right = insertBST(root->right, key);
    return root;
}

int main() {
    Node* root = nullptr;
    root = insertBST(root, 50);
    insertBST(root, 30);
    insertBST(root, 70);
    insertBST(root, 20);
    insertBST(root, 40);
    insertBST(root, 60);
    insertBST(root, 80);

    cout << "Recursive Min: " << findMinRecursive(root)->data << endl;
    cout << "Recursive Max: " << findMaxRecursive(root)->data << endl;
    cout << "Iterative Min: " << findMinIterative(root)->data << endl;
    cout << "Iterative Max: " << findMaxIterative(root)->data << endl;

    return 0;
}
