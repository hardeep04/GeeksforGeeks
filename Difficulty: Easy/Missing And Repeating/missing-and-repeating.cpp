class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        sort(arr.begin(), arr.end());
        int n=arr.size();
        int a,b,x=0,y=0;
        for(int i=0; i<n-1; i++){
            if(arr[i]==arr[i+1]) b = arr[i];
        }
        for(int i=0; i<n; i++){
            x = x^(i+1);
        }
        for(int i=0; i<n; i++){
            y = y^arr[i];
        }
        a = x^y^b;
        return {b,a};
    }
};