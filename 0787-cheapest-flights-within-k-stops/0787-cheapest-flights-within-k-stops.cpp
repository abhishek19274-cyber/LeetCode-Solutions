class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> graph(n);
        for (const auto& f : flights) {
            graph[f[0]].push_back({f[1], f[2]});
        }
        vector<int> dist(n, INT_MAX);
        queue<pair<int, pair<int, int>>> q;
        dist[src] = 0;
        q.push({0, {src, 0}});
        while (!q.empty()) {
            auto cur = q.front();
            q.pop();
            int stops = cur.first;
            int u = cur.second.first;
            int cost = cur.second.second;
            if (stops > k) continue;
            for (const auto& edge : graph[u]) {
                int v = edge.first;
                int price = edge.second;
                if (cost + price < dist[v]) {
                    dist[v] = cost + price;
                    q.push({stops + 1, {v, dist[v]}});
                }
            }
        }
        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};