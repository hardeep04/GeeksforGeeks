class Solution {
  public:
    int fun(vector<int>& val, vector<int>& wt, int cap, int i, vector<vector<int>>& dp) {
        if(cap<0) return 0;
        if(i==val.size()){
            return 0;
        }
        if(dp[i][cap]!=-1) return dp[i][cap];
        int left = 0;
        if(cap-wt[i]>=0) left = val[i] + fun(val, wt, cap-wt[i], i, dp);
        int right = fun(val, wt, cap, i+1, dp); 
        return dp[i][cap] = max(left, right);
    }
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n, vector<int>(capacity+1, -1));
        return fun(val, wt, capacity, 0, dp);
    }
};