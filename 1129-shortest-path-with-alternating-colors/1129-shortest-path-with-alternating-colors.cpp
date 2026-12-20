class Solution {
    static const int BASE = 0;
    static const int RED = -1;
    static const int BLUE = 1;
public:

    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<int>> rList(n);
        vector<vector<int>> bList(n);
        for (int i = 0; i < redEdges.size(); i++) {
                rList[redEdges[i][0]].push_back(redEdges[i][1]);
        }
        for (int i = 0; i < blueEdges.size(); i++) {
                bList[blueEdges[i][0]].push_back(blueEdges[i][1]);
        }
        vector<int> dist(n, -1);
        vector<int> visitedRed(n, false);
        vector<int> visitedBlue(n, false);
        queue<pair<int, int>> q;
        q.push({0, BASE});
        dist[0] = 0;
        int level = -1;
        while (!q.empty()) {
            int num = q.size();
            level++;
            for (int i = 0; i < num; i++) {
                auto [u, lastColor] = q.front();
                q.pop();
                if (dist[u] == -1) {
                    dist[u] = level;
                }


                if (lastColor != RED) {
                    for (int v : rList[u]) {
                        if (!visitedRed[v]) {
                            visitedRed[v] = true;
                            q.push({v, RED});
                        }
                    }

                }
                
                if (lastColor != BLUE) {
                    for (int v : bList[u]) {
                        if (!visitedBlue[v]) {
                            visitedBlue[v] = true;
                            q.push({v, BLUE});
                        }
                    }
                }
            }
        }
        return dist;
    }
};