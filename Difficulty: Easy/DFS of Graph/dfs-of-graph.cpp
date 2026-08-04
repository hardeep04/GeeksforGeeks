class Solution {
  public:
    void fun(vector<int>& ans, vector<vector<int>>& adj, vector<int>& vis, int node){
        ans.push_back(node);
        vis[node]=1;
        for(auto it : adj[node]){
            if(!vis[it]){
                fun(ans,adj,vis,it);
            }
        }
    }
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        vector<int> ans, vis(n,0);
        fun(ans, adj, vis, 0);
        return ans;
    }
};