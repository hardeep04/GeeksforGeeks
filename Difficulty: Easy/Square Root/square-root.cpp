class Solution {
  public:
    int floorSqrt(int n) {
        // code here
        int l = 1, r=n/2;
        if(n==1) return 1;
        while(l<=r){
            int mid = l + (r-l)/2;
            int prod = mid*mid;
            if(prod == n) return mid;
            else if(prod > n) r=mid-1;
            else l=mid+1;
        }
        return r;
    }
};