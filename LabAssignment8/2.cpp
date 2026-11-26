#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

Node* searchRecursive(Node* root, int x) {
    if (!root || root->data == x)
        return root;

    if (x < root->data)
        return searchRecursive(root->left, x);

    return searchRecursive(root->right, x);
}

Node* searchIterative(Node* root, int x) {
    while (root && root->data != x) {
        if (x < root->data)
            root = root->left;
        else
            root = root->right;
    }
    return root;
}

Node* minimum(Node* root) {
    while (root && root->left)
        root = root->left;
    return root;
}

Node* maximum(Node* root) {
    while (root && root->right)
        root = root->right;
    return root;
}

Node* successor(Node* root, int x) {
    Node* current = searchRecursive(root, x);
    if (!current) return NULL;

    if (current->right)
        return minimum(current->right);

    Node* ans = NULL;

    while (root) {
        if (x < root->data) {
            ans = root;
            root = root->left;
        }
        else if (x > root->data)
            root = root->right;
        else
            break;
    }

    return ans;
}

Node* predecessor(Node* root, int x) {
    Node* current = searchRecursive(root, x);
    if (!current) return NULL;

    if (current->left)
        return maximum(current->left);

    Node* ans = NULL;

    while (root) {
        if (x > root->data) {
            ans = root;
            root = root->right;
        }
        else if (x < root->data)
            root = root->left;
        else
            break;
    }

    return ans;
}

int main() {
    cout << "BST functions implemented";
    return 0;
}