class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        vector<vector<pair<int,int>>> adj(V);
        for(auto& e:edges){
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }
        set<pair<int,int>> s;
        s.insert({0,src});
        vector<int> dist(V,INT_MAX);
        dist[src]=0;
        while(!s.empty()){
            auto [d,node] = *(s.begin());
            s.erase(s.begin());
            if(d>dist[node]) continue;
            for(int i=0; i<adj[node].size(); i++){
                int u = adj[node][i].first;
                int wt = adj[node][i].second;
                if(d+wt < dist[u]){
                    dist[u] = d+wt;
                    s.insert({dist[u],u});
                }
            }
        }
        return dist;
    }
};