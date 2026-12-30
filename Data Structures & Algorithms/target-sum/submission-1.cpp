class Solution {
public:
    int f(int i, int sum, int n, vector<int>& nums,
          int target, vector<vector<int>>& dp, int offset) {

        if(i == n) {
            return sum == target;
        }

        if(dp[i][sum + offset] != -1) {
            return dp[i][sum + offset];
        }

        int neg = f(i+1, sum - nums[i], n, nums,
                    target, dp, offset);

        int pos = f(i+1, sum + nums[i], n, nums,
                    target, dp, offset);

        return dp[i][sum + offset] = neg + pos;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        int total = accumulate(nums.begin(), nums.end(), 0);

        if(abs(target) > total) return 0;

        vector<vector<int>> dp(n, vector<int>(2*total + 1, -1));

        return f(0, 0, n, nums, target, dp, total);
    }
};