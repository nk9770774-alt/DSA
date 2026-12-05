class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        Node* slow=head;
        Node* fast=head;
        for(int i=1;i<=k;i++){
            if(fast==NULL)return -1;
            fast=fast->next;
        }
        while(fast != NULL ){
            slow=slow->next;
            fast=fast->next;
        }
        return slow->data;
    }
};
// Method-2
// int length=0;
        // Node*temp=head;
        // while(temp!=NULL){
        //     temp=temp->next;
        //     length++;
        // }
        // temp=head;
        // if(k>length) return -1;
        // for(int i=1;i<=length-k;i++){
        //     temp=temp->next;
        // }
