class Solution {
public:
    bool dfs(int scr, vector<int> &visited, vector<int> &path_visited,
             vector<vector<int>>& graph) {
        if (path_visited[scr])
            return true;
        if (visited[scr])
            return false;
        visited[scr] = 1;
        path_visited[scr] = 1;
        for (auto node : graph[scr]) {
            if (dfs(node, visited, path_visited, graph))
                return true;
        }
        path_visited[scr] = 0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for (int i = 0; i < prerequisites.size(); i++) {
            graph[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<int> visited(numCourses, 0);
        vector<int> path_visited(numCourses, 0);
        for (int i = 0; i < graph.size(); i++) {
            if (!visited[i]) {
                if (dfs(i, visited, path_visited, graph))
                    return false;
            }
        }
        return true;
    }
};