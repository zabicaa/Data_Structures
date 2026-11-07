#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void removeLoop(Node* head) {
    if (head == NULL)
        return;

    Node* slow = head;
    Node* fast = head;

    // Detect loop
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            break;
    }

    if (fast == NULL || fast->next == NULL) {
        cout << "No loop found\n";
        return;
    }

    // Find starting point of loop
    slow = head;

    if (slow == fast) {
        while (fast->next != slow)
            fast = fast->next;
    } else {
        while (slow->next != fast->next) {
            slow = slow->next;
            fast = fast->next;
        }
    }

    // Remove loop
    fast->next = NULL;

    cout << "Loop removed successfully\n";
}

void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = new Node{1, NULL};

    head->next = new Node{2, NULL};
    head->next->next = new Node{3, NULL};
    head->next->next->next = new Node{4, NULL};
    head->next->next->next->next = new Node{5, NULL};

    // Create loop: 5 points to 3
    head->next->next->next->next->next =
        head->next->next;

    removeLoop(head);

    cout << "Updated List: ";
    display(head);

    return 0;
}