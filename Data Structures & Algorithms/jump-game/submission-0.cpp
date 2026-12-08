class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxsum = 0;
        int n = nums.size();

        for(int i = 0;i<n;i++){
            if(i>maxsum){
                return false;
            }
            maxsum = max(maxsum,i+nums[i]);
        }
        return true;
    }
};
