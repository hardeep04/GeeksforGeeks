class Solution {
  public:
    void dfs(int r, int c, vector<vector<int>>& grid, vector<vector<bool>>& v, int n, int m){
        if(r<0 || r>n-1 || c<0 || c>m-1 || !grid[r][c] || v[r][c]) return;
        v[r][c]=1;
        
        dfs(r-1,c,grid,v,n,m);
        dfs(r+1,c,grid,v,n,m);
        dfs(r,c-1,grid,v,n,m);
        dfs(r,c+1,grid,v,n,m);
    }
    int cntOnes(vector<vector<int>>& grid) {
        // code here
        int n=grid.size(), m=grid[0].size();
        vector<vector<bool>> v(n,vector<bool>(m,0));
        
        for (int j = 0; j < m; j++) {
            if (grid[0][j] == 1 && !v[0][j]) {
                dfs(0, j, grid, v, n, m);
            }
            if (grid[n - 1][j] == 1 && !v[n - 1][j]) {
                dfs(n - 1, j, grid, v, n, m);
            }
        }

        for (int i = 0; i < n; i++) {
            if (grid[i][0] == 1 && !v[i][0]) {
                dfs(i, 0, grid, v, n, m);
            }
            if (grid[i][m - 1] == 1 && !v[i][m - 1]) {
                dfs(i, m - 1, grid, v, n, m);
            }
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !v[i][j]) {
                    ans++;
                }
            }
        }

        return ans;
        
        
    }
};