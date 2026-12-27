class Solution {
public:

    // Returns {starting index, palindrome length}
    pair<int,int> expand(string &s, int l, int r){

        int n = s.length();

        // Expand while characters match
        while(l >= 0 && r < n && s[l] == s[r]){
            l--;
            r++;
        }

        // Correct the boundaries
        return {l+1, r-l-1};
    }

    string longestPalindrome(string s) {

        int n = s.length();

        if(n == 0) return "";

        int start = 0;
        int maxLen = 1;

        for(int i = 0; i < n; i++){

            // Check odd-length palindrome
            auto p1 = expand(s, i, i);

            // Check even-length palindrome
            auto p2 = expand(s, i, i+1);

            // Update answer using odd palindrome
            if(p1.second > maxLen){
                start = p1.first;
                maxLen = p1.second;
            }

            // Update answer using even palindrome
            if(p2.second > maxLen){
                start = p2.first;
                maxLen = p2.second;
            }
        }

        return s.substr(start, maxLen);
    }
};