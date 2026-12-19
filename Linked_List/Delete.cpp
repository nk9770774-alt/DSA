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
private:
    Node*head;
    Node*tail;
    int length;
public:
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
    //Actual code ye hai
    void insert(int idx,int val){
        if(idx<0 or idx>length){
            cout<<"Invalid Index"<<endl;
            return;
        }
        if(idx==0){//insert at head
            insertAthead(val);
            return;
        }
        if(idx==length){
            insertAttail(val);
            return;
        }
        Node* n=new Node(val);
        Node* temp=head;
        for(int i=1;i<=idx-1;i++){
            temp=temp->next;
        }
        n->next=temp->next;
        temp->next=n;
        length++;
    }
    void removeAthead(){
        if(length==0){
            cout<<"List is Emplty!"<<endl;
        }
        Node* tobedeleted=head;
        head=head->next;
        delete tobedeleted;
        length--;
    }
    int get(int idx){
        if(idx<0 or idx>length){
            cout<<"Invalid Index"<<endl;
            return 0;
        }
        Node*temp=head;
        for(int i=1;i<=idx;i++){
            temp=temp->next;
        } 
        return temp->val;
    }
    void remove(int idx){
        if(idx<0 or idx>length){
            cout<<"Invalid Index"<<endl;
            return;
        }

        if(idx==0){
            removeAthead();
            return;
        }
        
        Node*temp=head;
        for(int i=1;i<=idx-1;i++){
            temp=temp->next;
        }
        Node* tobedeleted=temp->next;
        temp->next=temp->next->next;
        if(idx==length-1){
            tail=temp;//imported
        }
        delete tobedeleted;
        length--;
    }
    int size(){
        return length;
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
    list.insert(3,49);
    list.display();
    list.get(3);
    list.display();
    list.remove(3);
    list.display();
    // list.length=0;//Error
    // list.head=NULL;//Error
    // cout<<list.length<<endl;//Error
    cout<<list.size()<<endl;
}