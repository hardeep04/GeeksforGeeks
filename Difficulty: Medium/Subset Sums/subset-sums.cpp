class Solution {
  public:
    void fun(vector<int>& arr, vector<int>& ans, vector<int>& v , int i){
        if(i==arr.size()){
            ans.push_back(accumulate(v.begin(), v.end(), 0));
            return;
        }
        v.push_back(arr[i]);
        fun(arr,ans, v, i+1);
        v.pop_back();
        fun(arr,ans, v, i+1);
    }
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        vector<int> ans, v;
        fun(arr,ans,v,0);
        return ans;
    }
};