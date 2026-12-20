class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        long long M = 1e9 + 7;
        vector<vector<pair<long long, long long>>> adj(n);
        for (const auto& rd : roads) {
            adj[rd[0]].push_back({rd[1], rd[2]});
            adj[rd[1]].push_back({rd[0], rd[2]});
        }
        priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>> pq;
        vector<long long> dist(n, LLONG_MAX), ways(n, 0);
        dist[0] = 0;
        ways[0] = 1;
        pq.push({0, 0});
        while (!pq.empty()) {
            long long time = pq.top().first;
            long long node = pq.top().second;
            pq.pop();
            if (time > dist[node]) {
                continue;
            }
            for (const auto& it : adj[node]) {
                long long adjnode = it.first;
                long long ntime = it.second;
                if (ntime + time < dist[adjnode]) {
                    dist[adjnode] = ntime + time;
                    ways[adjnode] = ways[node];
                    pq.push({dist[adjnode], adjnode});
                } else if (ntime + time == dist[adjnode]) {
                    ways[adjnode] = (ways[adjnode] + ways[node]) % M;
                }
            }
        }
        return ways[n - 1] % M;
    }
};