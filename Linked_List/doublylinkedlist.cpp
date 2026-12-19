#include <iostream>
using namespace std;
class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val) {
        this->val = val;
        next = prev = NULL;
    }
};
// Forward Traversal
void print(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}
// Backward Traversal
void printrev(Node* tail) {
    Node* temp = tail;
    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->prev;
    }
    cout << endl;
}
int main() {
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    // Connecting next pointers
    a->next = b;
    b->next = c;
    c->next = d;
    // Connecting prev pointers
    a->prev = NULL;
    b->prev = a;
    c->prev = b;
    d->prev = c;
    // Forward Traversal
    cout << "Forward: ";
    print(a);
    // Backward Traversal
    cout << "Backward: ";
    printrev(d);
    return 0;
}