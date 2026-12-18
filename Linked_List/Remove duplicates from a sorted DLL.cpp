class Solution {
  public:
    Node *removeDuplicates(Node *headRef) {
      Node *i = headRef;
      Node *j = headRef;
      while (j != NULL) {
        if (i->data == j->data) {
          j = j->next;
        } else {
          i->next = j;
          i = j;
        }
      }
      if (i != NULL)
        i->next = NULL;
      return headRef;
    }
};
