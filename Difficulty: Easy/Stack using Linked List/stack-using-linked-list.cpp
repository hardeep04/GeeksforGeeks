/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class myStack {

  public:
    Node* curr = NULL;
    int s=0;
    myStack() {
        // Initialize your data members
    }

    bool isEmpty() {
        // check if the stack is empty
        return s==0;
    }

    void push(int x) {
        // Adds an element x at the top of the stack
        Node* head = new Node(x);
        head->next = curr;
        curr = head;
        s++;
    }

    void pop() {
        // Removes the top element of the stack
        curr = curr->next;
        s--;
    }

    int peek() {
        // Returns the top element of the stack
        // If stack is empty, return -1
        if(s==0) return -1;
        return curr->data;
    }

    int size() {
        // Returns the current size of the stack.
        return s;
    }
};