#include<iostream>
using namespace std;
class Node{   //User Define Data Type
public:
    int val;
    Node*next;
    Node(int val){ //constructor
        this->val=val;
        next=NULL;
    }
};
// void print(Node* head){
//     Node*temp=head;
//     if(temp==NULL) return;//base value
//     cout<<temp->val<<" ";
//     print(temp->next);
    
// }
//reverse trasverse of a linked_list
void print(Node* head){
    Node*temp=head;
    if(temp==NULL) return;//base value
    print(temp->next);
    cout<<temp->val<<" ";
}

int main(){
    Node* a=new Node(7);//head
    // cout<<a->val<<endl;
    Node* b=new Node(0);
    // cout<<b->val<<endl;
    Node* c=new Node(4);
    Node* d=new Node(6);
    Node* e=new Node(9);
    //Attaching Nodes
    a->next=b;//ye kud main ek address hai
    b->next=c;//ye kud main ek address hai
    c->next=d;//ye kud main ek address hai
    d->next=e;//ye kud main ek address hai
    // cout<<c->val<<endl;
    // cout<<e->val<<endl;
    // cout<<d->val<<endl;
    print(a);
    cout<<endl;
    cout<<a->val<<endl;
    cout<<a->next->val<<endl;
    cout<<a->next->next->val<<endl;
    cout<<a->next->next->next->val<<endl;
    cout<<a->next->next->next->next->val<<endl;
   
}