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
    int lengthOfLoop(Node *head) {
        // code here
        unordered_map<Node*, int> m;
        int len=0;
        Node* temp = head;
        while(1){
            if(temp==NULL) return 0;
            if(m.find(temp)!=m.end()){
                return len-m[temp];
            }
            m[temp]=len;
            temp=temp->next;
            len++;
        }
        return 0;
    }
};