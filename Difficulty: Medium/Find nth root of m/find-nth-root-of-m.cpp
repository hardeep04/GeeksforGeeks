class Solution {
  public:
    int nthRoot(int n, int m) {
        // Code here
        int l = 1, r=m;
        if(n==1 || m==0) return m;
        while(l<=r){
            int mid = l + (r-l)/2;
            int prod = 1;
            int k=n; 
            while(k--){
                prod*=mid;
                if(prod>m) break;
            }
            if(prod == m) return mid;
            else if(prod > m) r=mid-1;
            else l=mid+1;
        }
        return -1;
    }
};