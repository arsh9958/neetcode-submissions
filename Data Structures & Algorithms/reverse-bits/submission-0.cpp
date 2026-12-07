class Solution {
public:
    uint32_t reverseBits(uint32_t n) {

        uint32_t ans = 0;

        for(int i = 0; i < 32; i++) {

            // 1. Extract last bit
            int bit = n & 1;

            // 2. Shift answer left
            ans = ans << 1;

            // 3. Insert extracted bit
            ans = ans | bit;

            // 4. Remove last bit from n
            n = n >> 1;
        }

        return ans;
    }
};