class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return NULL;
        }
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* prev=NULL;
        while(fast != NULL &&  fast->next != NULL){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        prev->next=slow->next;
        delete slow;
        return head;
    }
};
        // Method-2
        // if(head==NULL || head->next==NULL){
        //     return NULL;
        // }
        // int length=0;
        // ListNode*temp=head;
        // while(temp != NULL){
        //     temp=temp->next;
        //     length++;
        // }
        // temp=head;
        // for(int i=1;i<length/2;i++){
        //     temp=temp->next;
        // }
        // ListNode*del=temp->next;
        // temp->next=del->next;
        // delete del;
        // return head;
        
