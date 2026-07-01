class Solution {
  public:
    // void fun(string s, vector<string> &ans, int i, string t){
    //     if(i==s.length()){
    //         ans.push_back(t);
    //         return;
    //     }
    //     fun(s,ans,i+1,t+s[i]);
    //     fun(s,ans,i+1,t);
    // }
    vector<string> powerSet(string s) {
        // // code here
        // vector<string> ans;
        // fun(s,ans,0,"");
        // return ans;
        vector<string> ans;
        int total = (1<<(s.length()));
        for(int mask=0; mask<total; mask++){
            string temp="";
            for(int i=0; i<s.length(); i++){
                if(mask & (1<<i)) temp+=s[i];
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
