class Solution {
  public:
    vector<string> paths;
    void solve(int i, int j, vector<vector<int>> &maze, string &path){
        if(i<0 or i>=maze.size() or j<0 or j>=maze[0].size()){
            return;
        }
        if(maze[i][j] == 0)return;
        if(i == maze.size()-1 and j == maze[0].size()-1){
            paths.push_back(path);
            return;
        }
        
        maze[i][j] = 0;
        
        path.push_back('D');
        solve(i+1, j, maze, path);
        path.pop_back();
        
        path.push_back('L');
        solve(i, j-1, maze, path);
        path.pop_back();
        
        path.push_back('R');
        solve(i, j+1, maze, path);
        path.pop_back();
        
        path.push_back('U');
        solve(i-1, j, maze, path);
        path.pop_back();
        
        maze[i][j] = 1;
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        string path = "";
        solve(0, 0, maze, path);
        return paths;
    }
};
