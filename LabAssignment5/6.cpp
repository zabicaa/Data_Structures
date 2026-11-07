#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* reverseKGroup(Node* head, int k) {
    if (head == NULL || k <= 1)
        return head;

    Node* temp = head;
    int count = 0;

    // Check whether k nodes are available
    while (temp != NULL && count < k) {
        temp = temp->next;
        count++;
    }

    if (count < k)
        return head;

    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    count = 0;

    while (curr != NULL && count < k) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }

    head->next = reverseKGroup(curr, k);

    return prev;
}

void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL";
}

int main() {
    Node* head = new Node{1,
        new Node{2,
        new Node{3,
        new Node{4,
        new Node{5,
        new Node{6,
        new Node{7,
        new Node{8,
        new Node{9, NULL}}}}}}}}};

    int k = 3;

    cout << "Original List: ";
    display(head);

    head = reverseKGroup(head, k);

    cout << "\nReversed List: ";
    display(head);

    return 0;
}