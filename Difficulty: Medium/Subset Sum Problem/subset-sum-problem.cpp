class Solution {
  public:
    bool fun(vector<int> &arr, int target, int i, vector<vector<int>> &dp){
        if(target==0) return 1;
        if(i==arr.size()){
            return 0;
        }
        if(target<0) return 0;
        if(dp[i][target]!=-1) return dp[i][target];
        bool left = fun(arr, target-arr[i], i+1,dp);
        bool right = fun(arr, target, i+1,dp);
        return dp[i][target] = left || right;
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(n, vector<int>(sum+1, -1));
        return fun(arr, sum, 0,dp);
    }
};