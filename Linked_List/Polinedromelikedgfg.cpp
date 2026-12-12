class Solution {
  public:
    bool isPalindrome(Node *head) {
      if (head == NULL or head->next == NULL) {
        return true;
      }
      Node *slow = head;
      Node *fast = head;
      while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
      }
      Node *curr = slow->next;
      Node *prev = NULL;
      while (curr != NULL) {
        Node *fwd = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fwd;
      }
      Node *first = head;
      Node *second = prev;
      while (second != NULL) {
        if (first->data != second->data) {
          return false;
        }
        first = first->next;
        second = second->next;
      }
      return true;
    }
};
