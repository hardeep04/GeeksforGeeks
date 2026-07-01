class Solution {
  public:
    bool checkSubsequenceSum(vector<int>& arr, int k, int sum=0, int i=0) {
        // Code here
        if(sum>k) return 0;
        if(i==arr.size()){
            if(sum==k) return 1;
            return 0;
        }
        return checkSubsequenceSum(arr,k,sum+arr[i],i+1) || checkSubsequenceSum(arr,k,sum,i+1);
    }
};