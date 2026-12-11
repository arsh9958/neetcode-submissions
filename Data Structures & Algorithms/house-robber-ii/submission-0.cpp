class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];

        return max(robLine(nums, 0, n - 1), robLine(nums, 1, n));
    }

private:
    // Max loot from the straight line of houses in [start, end)
    int robLine(const vector<int>& nums, int start, int end) {
        int prev2 = 0, prev = 0;
        for (int i = start; i < end; i++) {
            int curr = max(prev, prev2 + nums[i]);
            prev2 = prev;
            prev = curr;
        }
        return prev;
    }
};