class Solution {
  public:
    vector<int> topoSort(int V, vector<vector<int>>& edges) {
        // code here
        int n = edges.size();
        vector<vector<int>> adj(V);
        vector<int> indegree(V,0);
        for(auto& e:edges){
            adj[e[0]].push_back(e[1]);
            indegree[e[1]]++;
        }
        queue<int> q;
        for(int i=0; i<V; i++) if(indegree[i]==0) q.push(i);
        vector<int> ans;
        while(!q.empty()){
            int curr = q.front();
            ans.push_back(curr);
            q.pop();
            for(int i:adj[curr]){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
        return ans;
    }
};