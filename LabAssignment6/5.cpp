#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool isCircular(Node* head) {
    if (!head) return false;

    Node* temp = head->next;

    while (temp != NULL && temp != head)
        temp = temp->next;

    return temp == head;
}

int main() {
    Node a{2, NULL};
    Node b{4, NULL};
    Node c{6, NULL};
    Node d{7, NULL};
    Node e{5, NULL};

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;
    e.next = &a;

    cout << (isCircular(&a) ? "True" : "False");

    return 0;
}