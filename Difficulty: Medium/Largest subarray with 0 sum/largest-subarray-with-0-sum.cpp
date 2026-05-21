class Solution {
  public:
    int maxLength(vector<int>& arr) {
        // code here
        int n=arr.size();
        unordered_map<int,int> m;
        int ans=0, curr=0;
        for(int i=0; i<n; i++){
            curr+=arr[i];
            if(curr==0) ans = i+1;
            if(m.find(curr)!=m.end()){
                ans = max(ans,i-m[curr]);
            }
            else m[curr] = i;
        }
        return ans;
    }
};