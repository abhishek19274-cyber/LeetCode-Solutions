class Solution {
public:
    bool mod_dfs(int scr, vector<int>& visited, vector<int>& path_visited,
                 vector<int>& safe, vector<vector<int>>& graph) {
        if (path_visited[scr])
            return false;
        if (visited[scr])
            return safe[scr];
        visited[scr] = 1;
        path_visited[scr] = 1;
        bool if_safe = true;
        for (int node : graph[scr]) {
            if (!mod_dfs(node, visited, path_visited, safe, graph)) {
                if_safe = false;
                break;
            }
        }
        path_visited[scr] = 0;
        safe[scr] = if_safe;
        return if_safe;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n, 0), path_visited(n, 0), safe(n, 0);
        vector<int> result;
        for (int i = 0; i < n; i++) {
            mod_dfs(i, visited, path_visited, safe, graph);
        }
        for (int i = 0; i < n; i++) {
            if (safe[i])
                result.push_back(i);
        }
        return result;
    }
};