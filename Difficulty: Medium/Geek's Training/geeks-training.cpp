class Solution {
  public:
    // int fun(int i, int j, vector<vector<int>>& mat, vector<vector<int>>& dp){
    //     if(i>=mat.size()) return 0;
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     int maxi=0;
    //     for(int k=0; k<3; k++){
    //         if(k!=j) maxi = max(maxi, 
    //         mat[i][j] + fun(i+1, k, mat,dp));
    //     }
    //     return dp[i][j] = maxi;
    // }
    
    // after tabulation-------------------------
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        // int ans=0;
        int n=mat.size();
        if(n==1) return max({mat[n-1][0],mat[n-1][1],mat[n-1][2]});
        vector<vector<int>> dp(n, vector<int>(3,-1));
        // for(int j=0; j<3; j++){
        //     ans = max(ans, fun(0,j, mat,dp));
        // }
        dp[n-1][0] = mat[n-1][0];
        dp[n-1][1] = mat[n-1][1];
        dp[n-1][2] = mat[n-1][2];
        
        for(int i=n-2; i>=0; i--){
            for(int j=0; j<3; j++){
                if(dp[i][j]!=-1) continue;
                for(int k=0; k<3; k++){
                    if(k!=j) dp[i][j] = max(dp[i][j],mat[i][j] + dp[i+1][k]);
                }
            }
        }
        return max({dp[0][0],dp[0][1],dp[0][2]});
    }
};