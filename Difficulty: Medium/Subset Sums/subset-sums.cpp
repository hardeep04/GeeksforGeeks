class Solution {
  public:
    // void fun(vector<int>& arr, vector<int>& ans, vector<int>& v , int i){
    //     if(i==arr.size()){
    //         ans.push_back(accumulate(v.begin(), v.end(), 0));
    //         return;
    //     }
    //     v.push_back(arr[i]);
    //     fun(arr,ans, v, i+1);
    //     v.pop_back();
    //     fun(arr,ans, v, i+1);
    // }
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        // vector<int> ans, v;
        // fun(arr,ans,v,0);
        // return ans;
        int n=arr.size(), total=(1<<n);
        vector<int> ans;
        for(int mask=0; mask<total; mask++){
            int sum=0;
            for(int i=0; i<n; i++){
                if(mask & (1<<i)) sum+=arr[i];
            }
            ans.push_back(sum);
        }
        return ans;
    }
};