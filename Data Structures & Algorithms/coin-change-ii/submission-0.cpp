class Solution {
public:
    int f(int i, int n, int amount, vector<int>& coins,
          vector<vector<int>>& dp) {

        if(amount == 0) return 1;

        if(i == n) return 0;

        if(dp[i][amount] != -1)
            return dp[i][amount];

        int notTake = f(i+1, n, amount, coins, dp);

        int take = 0;

        if(coins[i] <= amount) {
            take = f(i, n, amount-coins[i], coins, dp);
        }

        return dp[i][amount] = take + notTake;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();

        vector<vector<int>> dp(n, vector<int>(amount+1, -1));

        return f(0, n, amount, coins, dp);
    }
};