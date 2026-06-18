/*
class Node {
 public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/

class Solution {
  public:
    int lengthOfLoop(Node* head) {
        Node* slow = head, *fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                return countLoopLength(slow);
            }
        }
        return 0;
    }

    int countLoopLength(Node* meetingPoint) {
        Node* temp = meetingPoint;
        int length = 1;

        while (temp->next != meetingPoint) {
            temp = temp->next;
            length++;
        }
        return length;
    }
};