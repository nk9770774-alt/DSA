#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val)
    {
        this->val = val;
        next = prev = NULL;
    }
};
class MyDoublyLinkedList
{
public:
    Node *head;
    Node *tail;
    int length;
    // Constructor
    MyDoublyLinkedList()
    {
        head = tail = NULL;
        length = 0;
    }
    // Insert At Tail
    void insertAtTail(int val)
    {
        Node *n = new Node(val);

        if (length == 0)
        {
            head = tail = n;
        }
        else
        {
            tail->next = n;
            n->prev = tail;
            tail = n;
        }
        length++;
    }
    // Insert At Head
    void insertAtHead(int val)
    {
        Node *n = new Node(val);

        if (length == 0)
        {
            head = tail = n;
        }
        else
        {
            n->next = head;
            head->prev = n;
            head = n;
        }

        length++;
    }
    // Display Forward
    void display()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }

        cout << endl;
    }
    // Display Reverse
    void displayreverse()
    {
        Node *temp = tail;

        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->prev;
        }
        cout << endl;
    }
};
int main()
{
    MyDoublyLinkedList list;

    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtHead(40);
    cout << "Forward Traversal: ";
    list.display();
    cout << "Backward Traversal: ";
    list.displayreverse();
    return 0;
}