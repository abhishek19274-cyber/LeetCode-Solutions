class Solution {
public:
    void dfs(int i,int j, vector<vector<int>> &visited,vector<vector<int>>& grid){
        if((i >= grid.size() or i < 0 ) or (j >= grid[0].size() or j < 0))return;
        if(visited[i][j] == 1 or grid[i][j]== 0)return;
        visited[i][j] = 1;
        dfs(i,j+1,visited,grid);
        dfs(i,j-1,visited,grid);
        dfs(i+1,j,visited,grid);
        dfs(i-1,j,visited,grid);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n,vector<int> (m,0));
        for(int i= 0;i<n;i++){
            if(visited[i][0] == 1 or grid[i][0] == 0)continue;
            dfs(i,0,visited,grid);
        }
        for(int i= 0;i<n;i++){
            if(visited[i][m-1] == 1 or grid[i][m-1] == 0)continue;
            dfs(i,m-1,visited,grid);
        }
        for(int i = 1 ; i < m-1;i++){
            if(visited[0][i]== 1 or grid[0][i] == 0)continue;
            dfs(0,i,visited,grid);
        }
        for(int i = 1 ; i < m-1;i++){
            if(visited[n-1][i]== 1 or grid[n-1][i] == 0)continue;
            dfs(n-1,i,visited,grid);
        }
        int answer =0 ;
        for(int i =0;i<n ;i++){
            for(int j = 0;j<m;j++){
                if(visited[i][j]==1 || grid[i][j]==0)continue;
                answer++;
            }
        }
        return answer;
    }
};