class Solution {
public:
    int pairSum(ListNode* head) {
        //Middle Node
        ListNode*slow=head;
        ListNode*fast=head;
        while(fast != NULL && fast->next != NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        //Reverse Node
        ListNode*prev=NULL;
        ListNode*curr=slow;
        while(curr != NULL){
            ListNode*fwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        // Compare both Node
        int maxi=0;
        ListNode*first=head;
        ListNode*second=prev;
        while(second != NULL){
            int sum=first->val+ second->val;
            maxi=max(maxi,sum);
            first=first->next;
            second=second->next;
        }
        return maxi;
    }
};
