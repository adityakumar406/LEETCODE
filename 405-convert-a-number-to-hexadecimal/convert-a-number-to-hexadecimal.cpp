class Solution {
public:
    string toHex(int num) {

        if (num == 0) {
            return "0";
        }

        string hex = "0123456789abcdef";
        string ans = "";

        // Process all 32 bits in groups of 4
        for (int i = 0; i < 8 && num != 0; i++) {

            int rem = num & 15;

            ans = hex[rem] + ans;

            // Unsigned right shift by 4 bits
            num = (unsigned int)num >> 4;
        }

        return ans;
    }
};