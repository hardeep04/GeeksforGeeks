class Solution {
  public:
    int setBits(int n) {
        // Code here
        int c=0;
        while(n){
            n=n&(n-1);
            c++;
        }
        return c;
    }
};