/* Structure of doubly linked list node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

*/
class Solution {
  public:
    Node *reverse(Node *head) {
        // code here
        if (head == NULL) return head;
        Node* current = head;
        Node* temp = NULL;
        while (current) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;

            current = current->prev;
        }
        if (temp) head = temp->prev;
        return head;
    }
};