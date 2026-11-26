class Solution {
public:
    int f(int n, vector<int>& dp) {
        if(n == 1 || n == 0) return n;
        if(dp[n] != 0) return dp[n];
        dp[n-1] = f(n-1, dp);
        dp[n-2] = f(n-2, dp);

        return dp[n-1] + dp[n-2];
    }

    int fib(int n) {
        vector<int> dp(n+1, 0);


        return f(n, dp);
    }
};