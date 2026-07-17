class Solution {
  public:
    vector<int> countGreater(vector<int> &arr, vector<int> &indices) {
        // code here
        vector<int> ans(indices.size());
        for(int j=0; j<indices.size(); j++){
            int c=0;
            for(int i=indices[j]+1; i<arr.size(); i++){
                if(arr[i]>arr[indices[j]]) c++;
            }
            ans[j] = c;
        }
        return ans;
    }
};