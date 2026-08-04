class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<int> ans;
        int n=adj.size();
        vector<bool> vis(n,0);
        queue<int> q;
        q.push(0);
        vis[0]=1;
        
        while(!q.empty()){
            int v = q.front();
            q.pop();
            ans.push_back(v);
            for(int u:adj[v]){
                if(!vis[u]){
                    q.push(u);
                    vis[u]=1;
                }
            }
        }
        return ans;
    }
};