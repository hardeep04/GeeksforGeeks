class Solution {
  public:
    bool valid(vector<int>& arr, long long mid, int k){
        int pages=0, people=1;
        for(int i=0; i<arr.size(); i++){
            if(pages+arr[i]<=mid){
                pages+=arr[i];
            }
            else{
                people++;
                pages=arr[i];
            }
        }
        return people<=k;
    }
    int findPages(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        if(n<k) return -1;
        long long l=*max_element(arr.begin(), arr.end());
        long long r=accumulate(arr.begin(), arr.end(),0LL);
        long long ans=r;
        while(l<=r){
            long long mid = l + (r-l)/2;
            if(valid(arr,mid,k)){
                ans = min(ans,mid);
                r=mid-1;
            }
            else l=mid+1;
        }
        return (int)ans;
    }
};