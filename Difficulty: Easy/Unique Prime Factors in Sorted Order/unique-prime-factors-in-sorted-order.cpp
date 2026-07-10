class Solution {
  public:
    vector<int> primeFac(int n) {
        // code here
        vector<int> result;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                result.push_back(i);   
                while (n % i == 0) {
                    n /= i;            
                }
            }
        }

        if (n > 1) {
            result.push_back(n);
        }

        return result;
    }
};