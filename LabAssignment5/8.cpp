#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* rotateLeft(Node* head, int k) {
    if (head == NULL || head->next == NULL || k == 0)
        return head;

    Node* temp = head;
    int length = 1;

    while (temp->next != NULL) {
        temp = temp->next;
        length++;
    }

    k = k % length;

    if (k == 0)
        return head;

    // Connect last node to first node
    temp->next = head;

    Node* newTail = head;

    for (int i = 1; i < k; i++)
        newTail = newTail->next;

    Node* newHead = newTail->next;

    newTail->next = NULL;

    return newHead;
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
        new Node{5, NULL}}}}};

    int k = 4;

    cout << "Original List: ";
    display(head);

    head = rotateLeft(head, k);

    cout << "\nRotated List: ";
    display(head);

    return 0;
}