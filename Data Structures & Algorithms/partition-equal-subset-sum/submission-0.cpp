class Solution {
public:

    bool f(int i, int target, vector<int>& nums,
           vector<vector<int>>& dp) {

        if(target == 0) return true;

        if(i == nums.size()) return false;

        if(dp[i][target] != -1)
            return dp[i][target];

        // Pick
        bool take = false;

        if(nums[i] <= target) {
            take = f(i+1, target-nums[i], nums, dp);
        }

        // Not Pick
        bool notTake = f(i+1, target, nums, dp);

        return dp[i][target] = take || notTake;
    }

    bool canPartition(vector<int>& nums) {

        int n = nums.size();

        int total = 0;

        for(int x : nums) total += x;

        if(total % 2 != 0) return false;

        int target = total / 2;

        vector<vector<int>> dp(
            n, vector<int>(target+1, -1)
        );

        return f(0, target, nums, dp);
    }
};