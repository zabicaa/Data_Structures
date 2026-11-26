#include <iostream>
using namespace std;

struct Node {
    char data;
    Node *prev, *next;
};

bool isPalindrome(Node* head) {
    if (!head) return true;

    Node* left = head;
    Node* right = head;

    while (right->next != NULL)
        right = right->next;

    while (left != right && left->prev != right) {
        if (left->data != right->data)
            return false;

        left = left->next;
        right = right->prev;
    }

    return true;
}

int main() {
    Node a{'L', NULL, NULL};
    Node b{'E', &a, NULL};
    Node c{'V', &b, NULL};
    Node d{'E', &c, NULL};
    Node e{'L', &d, NULL};

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;

    cout << (isPalindrome(&a) ? "True" : "False");

    return 0;
}