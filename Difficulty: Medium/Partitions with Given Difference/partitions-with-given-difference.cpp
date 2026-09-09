class Solution {
	public:
	int fun(vector<int>& arr, int target, int i,vector<vector<int>>& dp){
	    if(i==arr.size()){
	        if(target==0) return 1;
	        return 0;
	    }
	    if(target<0) return 0;
	    if(dp[i][target]!=-1) return dp[i][target];
	    int l = fun(arr, target-arr[i], i+1, dp);
	    int r = fun(arr, target, i+1,dp);
	    return dp[i][target] = l+r;
	}
	int countPartitions(vector<int>& arr, int diff) {
		// Code here
		// 2x = t-diff, t+diff
		int n=arr.size();
		int t = accumulate(arr.begin(), arr.end(), 0);
		int target=((t+diff)>>1);
		if((t+diff)&1) return 0;
		vector<vector<int>> dp(n, vector<int>(target+1,-1));
		return fun(arr, target, 0, dp);
	}
};
