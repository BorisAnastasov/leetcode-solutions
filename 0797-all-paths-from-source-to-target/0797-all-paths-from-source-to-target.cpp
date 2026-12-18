class Solution {
    vector<vector<int>> paths;
public:
    void dfs(vector<vector<int>>& graph, int v, vector<int>& curr) {
        if (v == graph.size()-1) {
            paths.push_back(curr);
        }
        for (int w : graph[v]) {
                curr.push_back(w);
                dfs(graph, w, curr);
                curr.pop_back();
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<int> curr;
        curr.push_back(0);
        dfs(graph, 0, curr);
        return paths;
    }
};