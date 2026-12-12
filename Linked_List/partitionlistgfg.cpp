class Solution {
public:
    Node* partition(Node* head, int x) {
        Node* dummy1 = new Node(-1);
        Node* dummy2 = new Node(-1);
        Node* dummy3 = new Node(-1);
        Node* temp = head;
        Node* temp1 = dummy1;
        Node* temp2 = dummy2;
        Node* temp3 = dummy3;
        while (temp != NULL) {
            Node* nextNode = temp->next;
            temp->next = NULL;
            if (temp->data < x) {
                temp1->next = temp;
                temp1 = temp;
            }
            else if (temp->data == x) {
                temp2->next = temp;
                temp2 = temp;
            }
            else {
                temp3->next = temp;
                temp3 = temp;
            }
            temp = nextNode;
        }
        // Connect three lists
        if (dummy2->next != NULL) {
            temp1->next = dummy2->next;
            temp2->next = dummy3->next;
        }
        else {
            temp1->next = dummy3->next;
        }
        if (dummy1->next != NULL)
            return dummy1->next;
        if (dummy2->next != NULL)
            return dummy2->next;
        return dummy3->next;
    }
};
