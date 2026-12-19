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
        prev = next = NULL;
    }
};
class MyDoublyLinkedList
{
private:
    Node *head;
    Node *tail;
    int length;

public:
    MyDoublyLinkedList()
    {
        head = tail = NULL;
        length = 0;
    }
    void insertAtTail(int val)
    {
        Node *n = new Node(val);
        if (length == 0)
            head = tail = n;
        else
        {
            tail->next = n;
            n->prev = tail;
            tail = n;
        }
        length++;
    }
    void insertAtHead(int val)
    {
        Node *n = new Node(val);
        if (length == 0)
            head = tail = n;
        else
        {
            n->next = head;
            head->prev = tail;
            head = n;
        }
        length++;
    }
    void insert(int index,int val)
    {
        Node *n = new Node(val);
        if (length == 0)
            head = tail = n;
        length++;
    }
    void remove(int index)
    {
        
        length--;
    }
    void removeAtHead()
    {
        if (length == 0)
        {
            cout << "list is empty." << endl;
            return;
        }
        head = head->next;
        head->prev = NULL;
        length--;
    }
    void removeAttail()
    {
        if (length == 0)
        {
            cout << "list is empty." << endl;
            return;
        }
        tail = tail->prev;
        tail->next = NULL;
        length--;
    }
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
        int size(){
            return length;
        }
    };
    int main()
    {
        MyDoublyLinkedList list;
        list.insertAtTail(10);
        list.insertAtTail(20);
        list.insertAtTail(30);
        list.insertAtHead(40);
        list.display();
        list.removeAtHead();
        list.removeAttail();
        list.display();
        cout<<list.size()<<endl;
    }