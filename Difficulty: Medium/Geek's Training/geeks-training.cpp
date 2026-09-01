class Solution {
  public:
    int fun(int i, int j, vector<vector<int>>& mat, vector<vector<int>>& dp){
        if(i>=mat.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int maxi=0;
        for(int k=0; k<3; k++){
            if(k!=j) maxi = max(maxi, mat[i][j] + fun(i+1, k, mat,dp));
        }
        return dp[i][j] = maxi;
        
    }
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        int ans=0;
        int n=mat.size();
        vector<vector<int>> dp(n, vector<int>(3,-1));
        for(int j=0; j<3; j++){
            ans = max(ans, fun(0,j, mat,dp));
        }
        return ans;
    }
};