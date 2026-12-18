class Solution {
  public:
    void printList(Node *head) {
      if (head == NULL)
        return;
      Node *temp = head;
      while(temp->next != head ){
          cout<<temp->data<<" ";
          temp=temp->next;
      }
      cout<<temp->data;
    //   do {
    //     cout << temp->data << " ";
    //     temp = temp->next;
    //   } while (temp != head);
    }
};
