class Solution {
  public:
    void dfs(vector<vector<char>>& grid, int i, int j, vector<vector<bool>>& vis, vector<pair<int,int>>& v, int br, int bc){
        int n=grid.size(), m=grid[0].size();
        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]!='L' || vis[i][j]) return;
        vis[i][j] = 1;
        v.push_back({i-br, j-bc});
        dfs(grid, i-1, j, vis,v,br,bc);
        dfs(grid, i+1, j,vis,v,br,bc);
        dfs(grid, i, j-1, vis,v,br,bc);
        dfs(grid, i, j+1,vis,v,br,bc);
    }
    int countDistinctIslands(vector<vector<char>>& grid) {
        // code here
        int n=grid.size(), m=grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m,0));
        set<vector<pair<int,int>>> s;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]=='L' && !vis[i][j]){
                    vector<pair<int,int>> v;
                    dfs(grid, i, j, vis, v, i, j);
                    s.insert(v);
                }
            }
        }
        return s.size();
    }
};
