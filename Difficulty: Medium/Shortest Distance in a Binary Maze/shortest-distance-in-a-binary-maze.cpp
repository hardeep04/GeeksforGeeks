class Solution {
  public:
    bool valid(vector<vector<int>>& grid,int n,int m, int r, int c){
        if(r<0 || c<0 || r>=n || c>=m || !grid[r][c]) return 0;
        return 1;
    }
    int shortestPath(vector<vector<int>>& grid, vector<int> &src, vector<int> &dest) {
        int n=grid.size(), m=grid[0].size();
        if(!grid[src[0]][src[1]]) return -1;
        queue<tuple<int,int,int>> q;
        q.push(make_tuple(0,src[0],src[1]));
        vector<int> dr = {-1,0,1,0};
        vector<int> dc = {0,1,0,-1};
        grid[src[0]][src[1]]=0;
        while(!q.empty()){
            auto [dis,r,c] = q.front();
            q.pop();
            if(r==dest[0] && c==dest[1]) return dis;
            for(int i=0; i<4; i++){
                if(valid(grid,n,m,r+dr[i],c+dc[i])){
                    q.push(make_tuple(dis+1,r+dr[i], c+dc[i]));
                    grid[r+dr[i]][c+dc[i]]=0;
                }
            }
        }
        return -1;
    }
};
