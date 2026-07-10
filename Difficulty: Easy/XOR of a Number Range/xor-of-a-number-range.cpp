class Solution {
  public:
    int findXOR(int l, int r) {
        // code here
        if(!(l&1) && !(r&1)){
            if((r-l)%4==0) return r;
            return r^1;
        }
        if((l&1) && (r&1)){
            if((r-l)%4==0) return l;
            return l^1;
        }
        if((l&1) && !(r&1)){
            if((r-l-1)%4==0) return l^r;
            return l^r^1;
        }
        if(!(l&1) && (r&1)){
            if((r-l-1)%4==0) return r^(r-1);
            return 0;
        }
        return 0;
    }
};