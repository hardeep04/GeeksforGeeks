class Solution {
  public:
    string postToPre(string s) {
        // code here
        stack<string> st;
        
        for(int i=0; i<s.length(); i++){
            char c = s[i];
            if((c>='a' && c<='z') || (c>='A' && c<='Z')){
                string t;
                t+=c;
                st.push(t);
            }
            else{
                string a = st.top();
                st.pop();
                string b = st.top();
                st.pop();
                st.push(c+b+a);
            }
        }
        return st.top();
    }
};