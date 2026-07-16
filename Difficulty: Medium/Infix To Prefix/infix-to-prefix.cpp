class Solution {
  public:
    int prec(char c){
        if(c=='^') return 3;
        if(c=='*' || c=='/') return 2;
        if(c=='+' || c=='-') return 1;
        return -1;
    }
    
    string inToPost(string &s){
        stack<int> st;
        string ans="";
        for(int i=0; i<s.length(); i++){
            char c=s[i];
            if(isalnum(c)) ans+=c;
            else if(c=='(') st.push(c);
            else if(c==')'){
                while(st.top()!='('){
                    ans+=st.top();
                    st.pop();
                }
                st.pop();
            }
            else{
                while (!st.empty() && (c == '^' ? prec(c) <= prec(st.top()) : prec(c) < prec(st.top()))) {
                    ans += st.top();
                    st.pop();
                }
                st.push(c);
            }
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        // cout<<s<<" "<<ans<<" ";
        return ans;
    }
    
    string infixToPrefix(string &s) {
        // code here
        reverse(s.begin(), s.end());
        for(int i=0; i<s.length(); i++){
            if(s[i]==')') s[i]='(';
            else if(s[i]=='(') s[i]=')';
        }
        string ans=inToPost(s);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
