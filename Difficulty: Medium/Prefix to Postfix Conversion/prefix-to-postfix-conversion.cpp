class Solution {
  public:
    string preToPost(string &s) {
        // code here
        stack<string> st;
        
        for(int i=s.length()-1; i>=0; i--){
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
                st.push(a+b+c);
            }
        }
        return st.top();
    }
};