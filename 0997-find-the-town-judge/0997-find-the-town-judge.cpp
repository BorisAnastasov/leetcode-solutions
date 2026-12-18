class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> trustGiven(n + 1, 0);
        vector<int> trustReceived(n + 1, 0);
        
        for (const auto& edge : trust) {
            int a = edge[0];
            int b = edge[1];
            trustGiven[a]++;
            trustReceived[b]++;
        }
        int idx = -1;
        for (int i = 1; i <= n; i++) {
            if (trustGiven[i] == 0 && trustReceived[i] == n-1) {
                return i;
            }
        }
        return -1;
    }
};