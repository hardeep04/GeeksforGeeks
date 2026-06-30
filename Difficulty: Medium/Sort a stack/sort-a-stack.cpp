class Solution {
  public:
    void sortStack(stack<int> &st) {
        // code here
        if(st.empty()) return;
        int num = st.top();
        st.pop();
        sortStack(st);
        stack<int> temp;
        while(!st.empty() && st.top()>num){
            temp.push(st.top());
            st.pop();
        }
        st.push(num);
        while(!temp.empty()){
            st.push(temp.top());
            temp.pop();
        }
    }
};
