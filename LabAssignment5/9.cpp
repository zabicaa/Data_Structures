#include <iostream>
using namespace std;

struct Node {
    int coeff;
    int power;
    Node* next;
};

void insertEnd(Node*& head, int c, int p) {
    Node* n = new Node{c, p, NULL};

    if (head == NULL) {
        head = n;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = n;
}

Node* addPolynomial(Node* p1, Node* p2) {
    Node* result = NULL;

    while (p1 != NULL && p2 != NULL) {

        if (p1->power == p2->power) {
            insertEnd(result,
                      p1->coeff + p2->coeff,
                      p1->power);

            p1 = p1->next;
            p2 = p2->next;
        }

        else if (p1->power > p2->power) {
            insertEnd(result, p1->coeff, p1->power);
            p1 = p1->next;
        }

        else {
            insertEnd(result, p2->coeff, p2->power);
            p2 = p2->next;
        }
    }

    while (p1 != NULL) {
        insertEnd(result, p1->coeff, p1->power);
        p1 = p1->next;
    }

    while (p2 != NULL) {
        insertEnd(result, p2->coeff, p2->power);
        p2 = p2->next;
    }

    return result;
}

void display(Node* head) {
    cout << "[";

    while (head != NULL) {
        cout << "[" << head->coeff << ", "
             << head->power << "]";

        if (head->next != NULL)
            cout << ", ";

        head = head->next;
    }

    cout << "]";
}

int main() {
    Node* p1 = NULL;
    Node* p2 = NULL;

    // First polynomial
    insertEnd(p1, 5, 2);
    insertEnd(p1, 4, 1);
    insertEnd(p1, 2, 0);

    // Second polynomial
    insertEnd(p2, 5, 1);
    insertEnd(p2, 5, 0);

    cout << "First Polynomial: ";
    display(p1);

    cout << "\nSecond Polynomial: ";
    display(p2);

    Node* result = addPolynomial(p1, p2);

    cout << "\nResult: ";
    display(result);

    return 0;
}