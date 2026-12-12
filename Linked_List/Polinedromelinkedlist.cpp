class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        while (curr != NULL) {
            ListNode* fwd = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fwd;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* a = head;
        ListNode* b = slow->next;
        slow->next = NULL;
        b = reverse(b);
        ListNode* temp1 = a;
        ListNode* temp2 = b;
        bool flag = true;
        while (temp2 != NULL) {
            if (temp1->val != temp2->val) {
                flag = false;
                break;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return flag;
    }
};
// //Middle Node
//         ListNode*slow=head;
//         ListNode*fast=head;
//         while(fast != NULL && fast->next != NULL){
//             slow=slow->next;
//             fast=fast->next->next;
//         }
//         //Reverse Node
//         ListNode*prev=NULL;
//         ListNode*curr=slow;
//         while(curr != NULL){
//             ListNode*fwd=curr->next;
//             curr->next=prev;
//             prev=curr;
//             curr=fwd;
//         }
//         // Compare both Node
//         ListNode*first=head;
//         ListNode*second=prev;
//         while(second != NULL){
//             if(first->val != second->val){
//                 return false;
//             }
//             first=first->next;
//             second=second->next;
//         }
//         return  true;
