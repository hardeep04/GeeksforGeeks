class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        vector<vector<pair<int,int>>> adj(V);
        for(auto& e:edges){
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }
        vector<int> dist(V, INT_MAX);
        dist[src]=0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, src});
        while(!pq.empty()){
            auto [d,curr] = pq.top();
            pq.pop();
            
            for(auto& p : adj[curr]){
                if(dist[curr] + p.second < dist[p.first]){
                    dist[p.first] = dist[curr] + p.second;
                    pq.push({dist[p.first],p.first});
                }
            }
        }
        return dist;
    }
};