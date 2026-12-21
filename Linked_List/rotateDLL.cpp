class Solution {
  public:
    Node *rotateDLL(Node *head, int k) {
      if (head == NULL || head->next == NULL)
        return head;
      Node *temp = head;
      int len = 1;
      // Find length
      while (temp->next != NULL) {
        temp = temp->next;
        len++;
      }
      k = k % len;
      if (k == 0)
        return head;
      // Connect last node to head
      temp->next = head;
      // Find new last node
      temp = head;
      for (int i = 1; i < k; i++) {
        temp = temp->next;
      }
      // New head
      head = temp->next;
      // Break the link
      temp->next = NULL;
      return head;
    }
};
