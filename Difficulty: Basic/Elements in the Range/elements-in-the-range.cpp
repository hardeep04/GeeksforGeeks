class Solution {
  public:
    bool checkElements(int start, int end, vector<int> &arr) {
        // code here
        sort(arr.begin(), arr.end());
        int n=arr.size();
        int x = start;
        for(int i=0; i<n; i++){
            if(x>end) return 1;
            if(arr[i] == x){
                x++;
            }
        }
        if(x>end) return 1;
        return 0;
    }
};
