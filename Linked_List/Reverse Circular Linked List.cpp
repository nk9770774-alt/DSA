class Solution {
  public:
    Node* reverseCircular(Node* head) {
        if(head==NULL or head->next==NULL){
            return head;
        }
        Node*prev=NULL;
        Node*curr=head;
        while(curr->next!= head){
            Node*fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        curr->next=prev;
        head->next=curr;
        return curr;
    }
};
