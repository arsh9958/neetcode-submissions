class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 2, 0); // dp[n] = 0, dp[n+1] = 0 (past the top)

        for (int i = n - 1; i >= 0; --i) {
            int oneStep = cost[i] + dp[i + 1];
            int twoStep = cost[i] + dp[i + 2];
            dp[i] = min(oneStep, twoStep);
        }

        return min(dp[0], dp[1]);
    }
};