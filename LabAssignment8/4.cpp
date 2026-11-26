#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

bool isBST(Node* root, long long min, long long max) {
    if (!root) return true;

    if (root->data <= min || root->data >= max)
        return false;

    return isBST(root->left, min, root->data) &&
           isBST(root->right, root->data, max);
}

int main() {
    Node* root = new Node{10, NULL, NULL};

    root->left = new Node{5, NULL, NULL};
    root->right = new Node{20, NULL, NULL};

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "It is a BST";
    else
        cout << "It is not a BST";

    return 0;
}