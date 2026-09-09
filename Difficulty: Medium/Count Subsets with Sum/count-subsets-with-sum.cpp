class Solution {
	public:
	int fun(vector<int>& arr, int target, int i, vector<vector<int>> &dp) {
		if (i == arr.size()) {
			if (target == 0) {
				return 1;
			}
			return 0;
		}
		if (target < 0) {
			return 0;
		}
		if (dp[i][target] != -1)
			return dp[i][target];
		int left = fun(arr, target - arr[i], i + 1, dp);
		int right = fun(arr, target, i + 1, dp);
		return dp[i][target] = left + right;
	}
	int perfectSum(vector<int>& arr, int target) {
		// code here
		int n = arr.size();
		vector<vector<int>> dp(n, vector<int>(target+1, -1));
		fun(arr, target, 0, dp);
		return dp[0][target];
	}
};
