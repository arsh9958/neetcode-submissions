class Solution {
public:
    int f(int i, string &s, int n,vector<int>&dp) {

        if(i == n) return 1;

        if(s[i] == '0') return 0;

        if(dp[i]!=-1){return dp[i];}

        int one = f(i+1, s, n,dp);

        int two = 0;

        if(i+1 < n) {
            int num = (s[i]-'0')*10 + (s[i+1]-'0');

            if(num >= 10 && num <= 26) {
                two = f(i+2, s, n,dp);
            }
        }

        return dp[i] = one + two;
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n+1,-1);
        return f(0, s, n,dp);
    }
};