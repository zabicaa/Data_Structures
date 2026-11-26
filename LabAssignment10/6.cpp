#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

bool checkDuplicate(Node* root, unordered_set<int>& s) {
    if (!root) return false;

    if (s.find(root->data) != s.end())
        return true;

    s.insert(root->data);

    return checkDuplicate(root->left, s) ||
           checkDuplicate(root->right, s);
}

int main() {
    Node* root = new Node{10, NULL, NULL};

    root->left = new Node{20, NULL, NULL};
    root->right = new Node{10, NULL, NULL};

    unordered_set<int> s;

    if (checkDuplicate(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}