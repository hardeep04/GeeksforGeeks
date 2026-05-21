class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<int,long> m;
        long curr=0, ans=0;
        m[0]=1;
        for(int i=0; i<n; i++){
            curr^=arr[i];
            if(m.find(curr^k)!=m.end()){
                ans+=m[curr^k];
            }
            m[curr]+=1;
        }
        return ans;
    }
};