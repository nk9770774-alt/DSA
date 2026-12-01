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
class MyLinked_list{
public:
    Node*head;
    Node*tail;
    int size;
    int length;
    MyLinked_list(){
        head=tail=NULL;
        length=0;
    }
    void display(){
    Node*temp=head;
    while(temp != NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
    }
    cout<<endl;
}
    void insertAttail(int val) {
        Node*n=new Node(val);
        if(length==0){
            head=tail=n;
        }else{
            tail->next=n;
            tail=n;
        }
        length++;
    }
    void insertAthead(int val) {
        Node*n=new Node(val);
        if(length==0){
            head=tail=n;
        }else{
            n->next=head;
            head=n;
        }
        length++;
    }
    void removeAthead(){
        if(length==0){
            cout<<"List is Emplty!"<<endl;
        }
        head=head->next;
        length--;
    }
};
int main(){
    MyLinked_list list;
    list.insertAttail(10);
    list.insertAttail(20);
    list.insertAttail(30);
    list.insertAttail(40);
    list.display();
    list.insertAthead(50);
    list.display();
    list.removeAthead();
    list.removeAthead();
    list.display();
}