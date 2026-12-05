class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast != NULL &&  fast->next != NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        // int length=0;
        // ListNode*temp=head;
        // while(temp!=NULL){
        //     temp=temp->next;
        //     length++;
        // }
        // temp=head;
        // for(int i=1;i<=length/2;i++){
        //     temp=temp->next;
        // }
        // return temp;
        return slow;
    }
};
