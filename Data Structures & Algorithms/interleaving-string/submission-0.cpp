class Solution {
public:
    bool f(int i, int j, string& s1, string& s2,
           string& s3, vector<vector<int>>& dp) {

        if(i == s1.length() && j == s2.length())
            return true;

        if(dp[i][j] != -1)
            return dp[i][j];

        bool take1 = false;
        bool take2 = false;

        if(i < s1.length() && s1[i] == s3[i+j]) {
            take1 = f(i+1, j, s1, s2, s3, dp);
        }

        if(j < s2.length() && s2[j] == s3[i+j]) {
            take2 = f(i, j+1, s1, s2, s3, dp);
        }

        return dp[i][j] = (take1 || take2);
    }

    bool isInterleave(string s1, string s2, string s3) {

        int n = s1.length();
        int m = s2.length();

        if(n + m != s3.length())
            return false;

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        return f(0, 0, s1, s2, s3, dp);
    }
};