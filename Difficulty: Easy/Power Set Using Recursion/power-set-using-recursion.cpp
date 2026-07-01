class Solution {
  public:
    void fun(string s, vector<string> &ans, int i, string t){
        if(i==s.length()){
            ans.push_back(t);
            return;
        }
        fun(s,ans,i+1,t+s[i]);
        fun(s,ans,i+1,t);
    }
    vector<string> powerSet(string s) {
        // code here
        vector<string> ans;
        fun(s,ans,0,"");
        return ans;
    }
};
