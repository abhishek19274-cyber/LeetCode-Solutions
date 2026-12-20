class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<pair<int, int>>> adj(n * m);
        int drow[4] = {-1, 0, 1, 0};
        int dcol[4] = {0, -1, 0, 1};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int u = i * m + j;
                for (int k = 0; k < 4; k++) {
                    int ni = i + drow[k];
                    int nj = j + dcol[k];
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        int v = ni * m + nj;
                        int weight = abs(heights[i][j] - heights[ni][nj]);
                        adj[u].push_back({weight, v});
                    }
                }
            }
        }
        vector<int> dist(n * m, INT_MAX);
        set<pair<int, int>> st;
        dist[0] = 0;
        st.insert({0, 0});
        while (!st.empty()) {
            auto it = st.begin();
            int effort = it->first;
            int u = it->second;
            st.erase(it);
            if (u == n * m - 1) return effort;
            for (const auto& edge : adj[u]) {
                int weight = edge.first;
                int v = edge.second;
                int newEffort = max(effort, weight);
                if (newEffort < dist[v]) {
                    if (dist[v] != INT_MAX) {
                        st.erase({dist[v], v});
                    }
                    dist[v] = newEffort;
                    st.insert({newEffort, v});
                }
            }
        }
        return 0;
    }
};