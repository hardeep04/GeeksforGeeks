class myStack {
  public:
    vector<int> arr;
    int n;
    myStack(int n) {
        // Define Data Structures
        this->n = n;
    }

    bool isEmpty() {
        // check if the stack is empty
        return arr.empty();
    }

    bool isFull() {
        // check if the stack is full
        return arr.size()==n;
    }

    void push(int x) {
        // inserts x at the top of the stack
        if(arr.size()==n) return;
        arr.push_back(x);
    }

    void pop() {
        // removes an element from the top of the stack
        if(!arr.empty()){
            arr.pop_back();
        }
    }

    int peek() {
        // Returns the top element of the stack
        if(!arr.empty()) return arr.back();
        return -1;
    }
};