class Solution {
public:
    struct cell {
        int row, column, dist;
        cell(int row, int column, int dist) {
            this->row = row;
            this->column = column;
            this->dist = dist;
        }
    };

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        queue<cell> q;
        vector<vector<int>> ans(n, vector<int>(m, -1));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (mat[i][j] == 0) {
                    q.push(cell(i, j, 0));
                    ans[i][j] = 0;
                }
            }
        }
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, -1, 0, 1};
        while (!q.empty()) {
            int r = q.front().row;
            int c = q.front().column;
            int dist = q.front().dist;
            q.pop();

            for (int i = 0; i < 4; i++) {
                int r_ = r + drow[i];
                int c_ = c + dcol[i];
                if (r_ >= 0 && c_ >= 0 && r_ < n && c_ < m && ans[r_][c_] == -1) {
                    ans[r_][c_] = dist + 1;
                    q.push(cell(r_, c_, dist + 1));
                }
            }
        }
        return ans;
    }
};