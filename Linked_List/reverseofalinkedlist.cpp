class Solution {
public:
    ListNode* reverseList(ListNode* head) {//o(n)Extraspace
        if(head==NULL or head->next==NULL)return head;
        ListNode*a=head->next;
        ListNode*newHead=reverseList(a);
        a->next=head;
        head->next=NULL;
        return newHead;

        // ListNode*prev=NULL;
        // ListNode*curr=head;
        // while(curr != NULL){
        //     ListNode* fwd=curr->next;
        //     curr->next=prev;
        //     prev=curr;
        //     curr=fwd;
        // }
        // return prev;
    }
};
