class Solution {
  public:
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<pair<int,int>>> adj(V);
        for(auto& e:edges){
            adj[e[0]].push_back({e[1],e[2]});
        }
        vector<int> dist(V,1e9);
        dist[0]=0;
        queue<int> q;
        q.push(0);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto& neigh : adj[node]){
                if(dist[node] + neigh.second < dist[neigh.first]){
                    dist[neigh.first] = dist[node] + neigh.second;
                    q.push(neigh.first);
                }
            }
        }
        vector<int> ans(V,-1);
        for(int i=0; i<V; i++){
            if(dist[i]!=1e9) ans[i] = dist[i];
        }
        return ans;
    }
};
