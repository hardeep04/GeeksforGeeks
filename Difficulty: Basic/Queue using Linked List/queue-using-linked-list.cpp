class Node {
  public:
    int data;
    Node* next;

    Node(int new_data) {
        data = new_data;
        next = nullptr;
    }
};

class myQueue {
  public:
    Node* curr=new Node(-1);
    Node* head = curr;
    int s=0;
    myQueue() {
        // Initialize your data members
    }

    bool isEmpty() {
        // check if the queue is empty
        return s==0;
    }

    void enqueue(int x) {
        // Adds an element x at the rear of the queue
        curr->next = new Node(x);
        curr=curr->next;
        s++;
    }

    void dequeue() {
        // Removes the front element of the queue
        if(s==0) return;
        head=head->next;
        s--;
    }

    int getFront() {
        // Returns the front element of the queue
        // If queue is empty, return -1
        if(s==0) return -1;
        return head->next->data;
    }

    int size() {
        // Returns the current size of the queue.
        return s;
    }
};
