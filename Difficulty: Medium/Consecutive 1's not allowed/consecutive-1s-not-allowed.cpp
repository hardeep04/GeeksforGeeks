class Solution {
  public:
    // void fun(string s, int i, int n, int &ans){
    //     if(i>=n){
    //         ans++;
    //         return;
    //     }
    //     if(i>0 && s.back()=='1'){
    //         fun(s+'0',i+1,n,ans);
    //         return;
    //     }
    //     fun(s+'0',i+1,n,ans);
    //     fun(s+'1',i+1,n,ans);
    // }
    
    int fun(int n, int dp[]){
        if(n==1) return 2;
        if(n==2) return 3;
        if(dp[n]!=-1) return dp[n];
        return dp[n] = fun(n-1,dp) + fun(n-2,dp);
    }
    int countStrings(int n) {
        // code here
        // string s="";
        // int ans=0;
        // fun(s,0,n,ans);
        // return ans;
        int dp[n+1];
        fill(dp, dp + n+1, -1);
        return fun(n, dp);
    }
};