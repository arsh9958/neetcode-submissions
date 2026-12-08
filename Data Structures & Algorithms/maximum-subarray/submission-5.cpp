class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int s = nums.size();
        int res = INT_MIN;
        int sum = 0;

        for(int i =0;i<s;i++){
            sum+=nums[i];

            res = max(res,sum);

            if(sum<0){
                sum = 0;
            }
        }
        return res;
    }
};
