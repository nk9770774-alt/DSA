class Solution {
  public:
    Node* deleteNode(Node* head, int x) {
        if(head==NULL){
            return NULL;
        }
        if(x==1){
            Node*temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        Node* temp=head;
        for(int i=1;i<x-1;i++){
            temp=temp->next;
        }
        Node* del=temp->next;
        temp->next=del->next;
        delete del;
        
        return head;
    }
};
