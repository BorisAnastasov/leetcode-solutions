class Solution {
public:
    bool dfs(vector<vector<int>>& list, vector<bool>& visited, int source, int destination) {
        if (!visited[source]) {
            visited[source] = true;
            if (source == destination) {
                return true;
            }
            for (int i = 0; i < list[source].size(); i++) {
                if (dfs(list, visited, list[source][i], destination)) {
                    return true;
                }            
            }
        }
        
        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<bool> visited(n);
        vector<vector<int>> list(n);
        for (int i = 0; i < edges.size(); i++) {
            int from = edges[i][0];
            int to = edges[i][1];
            list[from].push_back(to);
            list[to].push_back(from);
        }       
        return dfs(list, visited, source, destination);
    }
};