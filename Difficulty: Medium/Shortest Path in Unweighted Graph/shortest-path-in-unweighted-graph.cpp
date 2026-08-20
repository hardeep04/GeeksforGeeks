class Solution {
  public:
    int shortestPath(int V, vector<vector<int>> &edges, int src, int dest) {
        // code here
        if(src==dest) return 0;
        vector<vector<int>> adj(V);
        for(auto& e:edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> dist(V, 1e9);
        dist[src]=0;
        queue<int> q;
        q.push(src);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int neigh : adj[node]){
                if(dist[node]+1 < dist[neigh]){
                    dist[neigh] = dist[node]+1;
                    q.push(neigh);
                }
                if(neigh == dest) return dist[dest];
            }
        }
        return -1;
    }
};
