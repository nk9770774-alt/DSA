class Solution {
public:
    int length(ListNode* head) {
        int len = 0;
        ListNode* temp = head;
        while (temp != NULL) {
            temp = temp->next;
            len++;
        }
        return len;
    }
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        int len1 = length(headA);
        int len2 = length(headB);
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        temp1 = headA;
        temp2 = headB;
        if (len1 > len2) {
            for (int i = 1; i <= len1 - len2; i++) {
                temp1 = temp1->next;
            }
        } else {
            for (int i = 1; i <= len2 - len1; i++) {
                temp2 = temp2->next;
            }
        }
        while (temp1 != temp2) {
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return temp1;
    }
};
