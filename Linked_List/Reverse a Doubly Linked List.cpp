class Solution {
  public:
    Node *reverse(Node *head) {
        // Node*temp=head;
        // while(temp != NULL){
        //     swap(temp->next,temp->prev);
        //     head=temp;
        //     temp=temp->prev;
        // }
        // return head;
        Node*curr=head;
        Node*back=NULL;
        while(curr){
            Node*fwd=curr->next;
            curr->next=back;
            curr->prev=fwd;
            back=curr;
            curr=fwd;
        }
        return back;
        
    }
};
