/*
class Node {
  public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = prev = nullptr;
    }
};
*/

class Solution {
  public:
    Node *insertAtPos(Node *head, int p, int x) {
        // code here
        Node* t = head;
        while(p--){
            t=t->next;
        }
        Node* temp = t->next;
        Node* node  = new Node(x);
        t->next = node;
        node->prev = t;
        node->next = temp;
        if(temp) temp->prev = node;
        return head;
    }
};