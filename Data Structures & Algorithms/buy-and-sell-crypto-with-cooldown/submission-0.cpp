class Solution {
public:
    int f(int i, int buy, vector<int>& prices, int n,
          vector<vector<int>>& dp) {

        if(i >= n) return 0;

        if(dp[i][buy] != -1)
            return dp[i][buy];

        if(buy == 1) {
            int take = -prices[i] + f(i+1, 0, prices, n, dp);
            int notTake = f(i+1, 1, prices, n, dp);

            return dp[i][buy] = max(take, notTake);
        }
        else {
            int sell = prices[i] + f(i+2, 1, prices, n, dp);
            int notSell = f(i+1, 0, prices, n, dp);

            return dp[i][buy] = max(sell, notSell);
        }
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return f(0, 1, prices, n, dp);
    }
};