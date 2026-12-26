class Solution {
public:
    int f(int ind, vector<int>&cost,vector<int>&dp){
        int n = cost.size();
        if(ind>=n){
            return 0;
        }
        if(dp[ind]!=-1) return dp[ind];

        int oneStep = cost[ind] + f(ind+1,cost,dp);
        int twoStep = cost[ind] + f(ind+2,cost,dp);

        return dp[ind] = min(oneStep,twoStep);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n+1,-1);
        int ans = min(f(0,cost,dp),f(1,cost,dp));
        
        return ans;
    }
};
