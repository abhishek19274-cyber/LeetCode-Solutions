class Solution {
public:
    struct pair{
        int i;
        int j;
        int t;
        pair(int i,int j,int t){
            this->i = i;this->j = j;this->t = t;
        }
    };
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n,vector<int> (m,0));
        queue<pair> q;
        for(int i =0;i<n;i++){
            for(int j = 0 ;j<m;j++){
                if(grid[i][j] == 2){
                    visited[i][j] = 2;
                    q.push(pair(i,j,0));
                }
            }
        }
        int tm =0;
        int drow[] ={-1,0,1,0};
        int dcol[] ={0,-1,0,1};
        while(!q.empty()){
            int i = q.front().i;
            int j = q.front().j;
            int t = q.front().t;
            tm = max(tm,t);
            q.pop();
            for(int k =0;k<4;k++){
                int r = i + drow[k];
                int c = j+ dcol[k];
                if( r >= 0 and c >= 0 and r < n and c < m and visited[r][c] == 0 and grid[r][c] == 1){
                    visited[r][c] = 2;
                    q.push(pair(r,c,t+1));
                }
            }
        }
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(visited[i][j] == 0 and grid[i][j]==1){
                    return -1;
                }
            }
        }
        return tm;
    }
};