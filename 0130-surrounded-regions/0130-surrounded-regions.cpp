class Solution {
public:
    void dfs(int i,int j,vector<vector<int>> &visited,vector<vector<char>>& board){
        if(i < 0 or j <0 or i>= board.size() or j >= board[0].size())return;
        if(board[i][j] == 'X')return;
        if(visited[i][j])return;
        visited[i][j] = 1;
        int drow[] = {-1,0,1,0};
        int dcol[] = {0,-1,0,1};
        for(int k =0;k<4;k++){
            int r = i + drow[k];
            int c = j + dcol[k];
            dfs(r,c,visited,board);
        }
    }
    void mark_x(int i,int j,vector<vector<int>> &visited,vector<vector<char>>& board){
        if(i < 0 or j <0 or i>= board.size() or j >= board[0].size())return;
        if(board[i][j] == 'X')return;
        if(visited[i][j])return;
        visited[i][j] = 1;
        board[i][j] = 'X';
        int drow[] = {-1,0,1,0};
        int dcol[] = {0,-1,0,1};
        for(int k =0;k<4;k++){
            int r = i + drow[k];
            int c = j + dcol[k];
            mark_x(r,c,visited,board);
        }
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));
        for(int i =0;i < n;i++){
            if(board[i][0] == 'O'){
                dfs(i,0,visited,board);
            }
            if(board[i][m-1] == 'O'){
                dfs(i,m-1,visited,board);
            }
        }
        for(int i =0;i < m;i++){
            if(board[0][i] == 'O'){
                dfs(0,i,visited,board);
            }
            if(board[n-1][i] == 'O'){
                dfs(n-1,i,visited,board);
            }
        }
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(board[i][j] == 'O' and visited[i][j]!= 1){
                    mark_x(i,j,visited,board);
                }
            }
        }
    }
};