class Solution {
  public:
    void fun(vector<vector<int>>& maze, vector<string>& ans, string s, int i, int j){
        int n=maze.size();
        if(i<0 || j<0 || i>=n || j>=n || maze[i][j] == 0 || maze[i][j] == 2) return;
        if(i==n-1 && j==n-1 && maze[i][j]){
            ans.push_back(s);
            return;
        }
        int x = maze[i][j];
        maze[i][j] = 2;
        if(i<n-1 && maze[i+1][j]){
            s+='D';
            fun(maze,ans,s,i+1,j);
            s.pop_back();
        }
        if(i>0 && maze[i-1][j]){
            s+='U';
            fun(maze,ans,s,i-1,j);
            s.pop_back();
        }
        if(j<n-1 && maze[i][j+1]){
            s+='R';
            fun(maze,ans,s,i,j+1);
            s.pop_back();
        }
        if(j>0 && maze[i][j-1]){
            s+='L';
            fun(maze,ans,s,i,j-1);
            s.pop_back();
        }
        maze[i][j] = x;
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        // code here
        vector<string> ans;
        fun(maze, ans, "", 0,0);
        sort(ans.begin(), ans.end());
        return ans;
    }
};