class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        int n=words.size();
        vector<vector<int>> adj(26);
        vector<int> indegree(26,-1);
        for(int i=0; i<n; i++){
            for(int j=0; j<words[i].length(); j++){
                indegree[words[i][j]-'a']=0;
            }
        }
        for(int i=0; i<n-1; i++){
            int mini = min(words[i].length(), words[i+1].length());
            for(int j=0; j<mini; j++){
                if(words[i][j] != words[i+1][j]){
                    adj[words[i][j]-'a'].push_back(words[i+1][j]-'a');
                    indegree[words[i+1][j]-'a']++;
                    break;
                }
            }
        }
        queue<int> q;
        int req=0;
        for(int i=0; i<26; i++){
            if(indegree[i]==0) q.push(i);
            if(indegree[i]!=-1) req++;
        }
        string ans="";
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            ans+=char(curr+'a');
            for(int i : adj[curr]){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
        return (ans.length()==req) ? ans : "";
    }
};