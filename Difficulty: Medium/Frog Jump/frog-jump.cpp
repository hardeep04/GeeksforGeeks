class Solution {
  public:
    int fun(int idx, vector<int> &h, vector<int> &dp){
        if(idx==0) return 0;
        if(dp[idx]!=-1) return dp[idx];
        int left = fun(idx-1, h,dp) + abs(h[idx-1] - h[idx]);
        int right = INT_MAX;
        if(idx>1) right = fun(idx-2, h,dp) + abs(h[idx-2] - h[idx]);
        return dp[idx] = min(left, right);
    }
    int minCost(vector<int>& height) {
        // Code here
        int n =height.size();
        vector<int> dp(n+1, -1);
        return fun(n-1, height, dp);
    }
};