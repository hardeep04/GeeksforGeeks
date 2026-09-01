class Solution {
  public:
    int maxChocolate(vector<vector<int>>& grid) {
        // code here
        int n=grid.size(), m=grid[0].size();

        vector<vector<int>> prev(m, vector<int>(m, 0));
        for(int j=0; j<m; j++){
            for(int j2=0; j2<m; j2++){
                if(j==j2) prev[j][j2] = grid[n-1][j];
                else prev[j][j2] = grid[n-1][j] + grid[n-1][j2];
            }
        }

        for(int i=n-2; i>=0; i--){
            vector<vector<int>> curr(m, vector<int>(m, 0));
            for(int j=0; j<m; j++){
                for(int j2=0; j2<m; j2++){
                    for(int k=-1; k<2; k++){
                        for(int l=-1; l<2; l++){
                            int temp = grid[i][j];
                            if(j!=j2) temp+=grid[i][j2];
                            if(j+k>=0 && j2+l>=0 && j+k < m && j2+l < m) temp+=prev[j+k][j2+l];
                            else temp=-1e9;
                            curr[j][j2] = max(curr[j][j2],temp);
                        }
                    }

                }
            }
            prev=curr;
        }
        return prev[0][m-1];
    }
};