class Solution {
  public:
    bool isvalid(vector<vector<int>> &edges, vector<int>& color, int vx, int c){
        for(auto &vec : edges){
            int u=vec[0], v=vec[1];
            if(u==vx && color[v] == c) return 0;
            else if(v==vx && color[u] == c) return 0;
        }
        return 1;
    }
    bool fun(int v, vector<vector<int>> &edges, int m, vector<int>& color, int i){
        if(i==v) return 1;
        for(int c=0; c<m; c++){
            if(isvalid(edges,color,i,c)){
                color[i] = c;
                if(fun(v,edges,m,color,i+1)) return 1;
                color[i]=-1;
            }
        }
        return 0;
    }
    bool graphColoring(int v, vector<vector<int>> &edges, int m) {
        // code here
        vector<int> color(v,-1);
        return fun(v,edges,m,color, 0);
    }
};