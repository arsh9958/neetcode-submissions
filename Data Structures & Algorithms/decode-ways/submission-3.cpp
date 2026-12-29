class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();

        int prev = 1;   // dp[n]
        int prev2 = 0;  // dp[n+1]

        for(int i = n-1; i >= 0; i--) {

            int curr = 0;

            if(s[i] != '0') {

                int one = prev;

                int two = 0;

                if(i+1 < n) {
                    int num = (s[i]-'0')*10 + (s[i+1]-'0');

                    if(num >= 10 && num <= 26) {
                        two = prev2;
                    }
                }

                curr = one + two;
            }

            prev2 = prev;
            prev = curr;
        }

        return prev;
    }
};