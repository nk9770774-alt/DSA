#include<iostream>
using namespace std;
class Node{   //User Define Data Type
public:
    int val;
    Node*next;
    Node(int val){ //constructor
        this->val=val;
    }
};
int main(){
    Node a(7);//head
    Node b(0);
    Node c(4);
    Node d(6);
    Node e(9);
    //Attaching Nodes
    a.next=&b;//object
    b.next=&c;//object
    c.next=&d;//object
    d.next=&e;
    //object
    e.next=NULL;
    cout<<(*(a.next)).val<<endl;
    cout<<(c.next)->val<<endl;//*  . = ->iska use kar sakte ho 
    cout<<(d.next)->val<<endl;
    cout<<(b.next)->val<<endl;
    cout<<(e.next)->val<<endl;
    // cout<<&b<<endl;
}
