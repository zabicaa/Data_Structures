#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool hasCycle(Node* head) {
    unordered_set<Node*> s;

    while (head != NULL) {
        if (s.find(head) != s.end())
            return true;

        s.insert(head);
        head = head->next;
    }

    return false;
}

int main() {
    Node a{1, NULL}, b{2, NULL};
    Node c{3, NULL}, d{4, NULL};

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &b;

    cout << (hasCycle(&a) ? "true" : "false");

    return 0;
}