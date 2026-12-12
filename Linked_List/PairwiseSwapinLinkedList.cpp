class Solution {
  public:
    Node* pairwiseSwap(Node* head) {
        if(head==NULL or head->next==NULL) return head;
               Node*a=head;
               Node*prev=NULL;
               while(a != NULL){
                   Node *b=a->next;
                   if(b==NULL){
                       prev->next=a;
                       break;
                   }
                   Node*fwd = b->next;
                   b->next=a;
                   if(prev != NULL) prev->next=b;
                   else head=b;
                   prev=a;
                   a->next=NULL;//taaki cycle na mile
                   a=fwd;
               }
               return head;
    }
};
