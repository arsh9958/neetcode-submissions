class Solution {
public:

    int f(int i, string &s,
          unordered_set<string>& dict,
          vector<int>& dp) {

        if(i == s.size()) return 1;

        if(dp[i] != -1) return dp[i];

        string word = "";

        for(int j = i; j < s.size(); j++) {

            word += s[j];

            if(dict.count(word)) {

                if(f(j+1, s, dict, dp)) {
                    return dp[i] = 1;
                }
            }
        }

        return dp[i] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {

        int n = s.size();

        unordered_set<string> dict(
            wordDict.begin(), wordDict.end()
        );

        vector<int> dp(n, -1);

        return f(0, s, dict, dp);
    }
};