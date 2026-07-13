class Solution {
  public:
    string postToInfix(string &s) {
        // Write your code here
        stack<string> st;
        
        for(int i=0; i<s.length(); i++){
            char c = s[i];
            if((c>='a' && c<='z') || (c>='A' && c<='Z')){
                string t;
                t+=c;
                st.push(t);
            }
            else{
                string b = st.top();
                st.pop();
                string a = st.top();
                st.pop();
                st.push('('+a+c+b+')');
            }
        }
        return st.top();
    }
};