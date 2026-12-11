class Solution {
public:
    bool dfs(int src, vector<int>& visited, vector<int>& path_visited,
             stack<int>& order, vector<vector<int>>& graph) {
        if (path_visited[src]) return true;
        if (visited[src]) return false;
        visited[src] = 1;
        path_visited[src] = 1;
        for (int node : graph[src]) {
            if (dfs(node, visited, path_visited, order, graph)) return true;
        }
        path_visited[src] = 0;
        order.push(src);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for (auto& p : prerequisites) {
            graph[p[1]].push_back(p[0]);
        }
        vector<int> visited(numCourses, 0);
        vector<int> path_visited(numCourses, 0);
        stack<int> order;
        for (int i = 0; i < numCourses; i++) {
            if (!visited[i]) {
                if (dfs(i, visited, path_visited, order, graph)) return {};
            }
        }
        vector<int> result;
        while (!order.empty()) {
            result.push_back(order.top());
            order.pop();
        }
        return result;
    }
};