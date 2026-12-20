class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        long long M = 1e9 + 7;
        vector<vector<pair<long,long>>> adj(n);
        for(auto rd : roads){
            adj[rd[0]].push_back({rd[1],rd[2]});
            adj[rd[1]].push_back({rd[0],rd[2]});
        }
        set<pair<long long ,long long>> s;
        vector<long> dist(n,LLONG_MAX),ways(n,0);
        dist[0] = 0;
        ways[0] = 1;
        s.insert({0,0});
        while(!s.empty()){
            auto ele = s.begin();
            long long node = ele->second;
            long long time = ele->first;
            s.erase(ele);
            for(auto it : adj[node]){
                long long adjnode = it.first;
                long long ntime = it.second;
                if(ntime + time < dist[adjnode]){
                    if(dist[adjnode] != LLONG_MAX){
                        s.erase({dist[adjnode],adjnode});
                    }
                    dist[adjnode] = ntime+time;
                    ways[adjnode] = ways[node];
                    s.insert({dist[adjnode],adjnode});
                }
                else if(ntime + time == dist[adjnode]){
                    ways[adjnode] = (ways[adjnode] + ways[node])%M;
                }
            }
        }
        return ways[n-1]%M;
    }
};