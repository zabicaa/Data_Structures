#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* getIntersection(Node* headA, Node* headB) {
    Node* a = headA;
    Node* b = headB;

    while (a != b) {
        a = (a == NULL) ? headB : a->next;
        b = (b == NULL) ? headA : b->next;
    }

    return a;
}

int main() {
    // Common part
    Node* common = new Node{8, new Node{5, NULL}};

    // First list: 4 -> 1 -> 8 -> 5
    Node* headA = new Node{4, new Node{1, common}};

    // Second list: 5 -> 6 -> 1 -> 8 -> 5
    Node* headB = new Node{5,
                   new Node{6,
                   new Node{1, common}}};

    Node* ans = getIntersection(headA, headB);

    if (ans != NULL)
        cout << "Intersected at " << ans->data;
    else
        cout << "No intersection";

    return 0;
}