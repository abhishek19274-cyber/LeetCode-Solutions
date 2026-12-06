class Solution {
public:
    void dfs(int i,int j, vector<vector<int>> &visited,vector<vector<char>>& grid){
        if((i >= grid.size() or i < 0 ) or (j >= grid[0].size() or j < 0))return;
        if(visited[i][j] == 1 or grid[i][j]=='0')return;
        visited[i][j] = 1;
        dfs(i,j+1,visited,grid);
        dfs(i,j-1,visited,grid);
        dfs(i+1,j,visited,grid);
        dfs(i-1,j,visited,grid);
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n,vector<int> (m,0));
        int count =0;
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(visited[i][j] == 1 or grid[i][j]=='0')continue;
                dfs(i,j,visited,grid);
                count++;
            }
        }
        return count;
    }
};