#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *prev, *next;
};

Node* head = NULL;

void insert(int x, bool circular) {
    Node* n = new Node{x, NULL, NULL};

    if (head == NULL) {
        head = n;
        if (circular)
            n->next = n;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL && temp->next != head)
        temp = temp->next;

    temp->next = n;
    n->prev = temp;

    if (circular)
        n->next = head;
}

void display(bool circular) {
    if (!head) return;

    Node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != NULL && temp != head);

    cout << endl;
}

void search(int x) {
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data == x) {
            cout << "Found";
            return;
        }
        temp = temp->next;
        if (temp == head) break;
    }

    cout << "Not Found";
}

void deleteNode(int x, bool circular) {
    if (!head) return;

    Node* temp = head;

    do {
        if (temp->data == x) {
            if (temp->next == temp) {
                head = NULL;
            } else {
                if (temp == head)
                    head = temp->next;

                if (temp->prev)
                    temp->prev->next = temp->next;

                if (temp->next)
                    temp->next->prev = temp->prev;

                if (circular) {
                    Node* last = head;
                    while (last->next != temp)
                        last = last->next;
                    last->next = head;
                    head->prev = last;
                }
            }
            delete temp;
            return;
        }

        temp = temp->next;
    } while (temp != NULL && temp != head);
}

int main() {
    int type, ch, x;

    cout << "1. DLL  2. CLL: ";
    cin >> type;

    bool circular = (type == 2);

    do {
        cout << "\n1.Insert\n2.Delete\n3.Search\n4.Display\n0.Exit\n";
        cin >> ch;

        switch (ch) {
            case 1:
                cin >> x;
                insert(x, circular);
                break;

            case 2:
                cin >> x;
                deleteNode(x, circular);
                break;

            case 3:
                cin >> x;
                search(x);
                break;

            case 4:
                display(circular);
                break;
        }
    } while (ch != 0);

    return 0;
}