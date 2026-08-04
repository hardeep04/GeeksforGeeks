class Solution {
  public:
    void dfs(int V, vector<vector<int>>& adj, int node, vector<int>& temp, vector<int>& vis){
        vis[node]=1;
        temp.push_back(node);
        for(int it : adj[node]){
            if(!vis[it]){
                dfs(V,adj,it, temp, vis);
            }
        }
    }
    vector<vector<int>> getComponents(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> ans;
        vector<vector<int>> adj(V);
        for(auto &vec : edges){
            int u=vec[0], v=vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(V,0);
        for(int i=0; i<V; i++){
            if(!vis[i]){
                vector<int> temp;
                dfs(V,adj, i, temp, vis);
                ans.push_back(temp);
            }
        }
        return ans;
    }
};
