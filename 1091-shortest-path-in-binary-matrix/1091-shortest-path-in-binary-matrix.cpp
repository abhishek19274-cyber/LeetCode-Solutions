class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        vector<vector<pair<int, int>>> adj(n * n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    int u = i * n + j;
                    if (i > 0 && grid[i - 1][j] == 0)
                        adj[u].push_back({(i - 1) * n + j, 1});
                    if (i + 1 < n && grid[i + 1][j] == 0)
                        adj[u].push_back({(i + 1) * n + j, 1});
                    if (j > 0 && grid[i][j - 1] == 0)
                        adj[u].push_back({i * n + (j - 1), 1});
                    if (j + 1 < n && grid[i][j + 1] == 0)
                        adj[u].push_back({i * n + (j + 1), 1});
                    if (i > 0 && j > 0 && grid[i - 1][j - 1] == 0)
                        adj[u].push_back({(i - 1) * n + (j - 1), 1});
                    if (i > 0 && j + 1 < n && grid[i - 1][j + 1] == 0)
                        adj[u].push_back({(i - 1) * n + (j + 1), 1});
                    if (i + 1 < n && j > 0 && grid[i + 1][j - 1] == 0)
                        adj[u].push_back({(i + 1) * n + (j - 1), 1});
                    if (i + 1 < n && j + 1 < n && grid[i + 1][j + 1] == 0)
                        adj[u].push_back({(i + 1) * n + (j + 1), 1});
                }
            }
        }
        int target = n * n - 1;
        vector<int> dist(n * n, -1);
        queue<int> q;
        dist[0] = 1;
        q.push(0);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            if (u == target) return dist[u];
            for (const auto& edge : adj[u]) {
                int v = edge.first;
                if (dist[v] == -1) {
                    dist[v] = dist[u] + edge.second;
                    q.push(v);
                }
            }
        }
        return -1;
    }
};