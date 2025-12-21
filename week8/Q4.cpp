#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};


Node* insertBSTIterative(Node* root, int key) {
    if (root == nullptr) {
        return new Node(key);
    }

    Node* parent = nullptr;
    Node* curr = root;

    while (curr != nullptr) {
        parent = curr;
        if (key < curr->data)
            curr = curr->left;
        else if (key > curr->data)
            curr = curr->right;
        else
            return root; 
    }

    if (key < parent->data)
        parent->left = new Node(key);
    else
        parent->right = new Node(key);

    return root;
}


void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;

    root = insertBSTIterative(root, 50);
    insertBSTIterative(root, 30);
    insertBSTIterative(root, 70);
    insertBSTIterative(root, 20);
    insertBSTIterative(root, 40);
    insertBSTIterative(root, 60);
    insertBSTIterative(root, 80);
    insertBSTIterative(root, 30); 

    cout << "BST in inorder traversal: ";
    inorder(root);
    cout << endl;

    return 0;
}
