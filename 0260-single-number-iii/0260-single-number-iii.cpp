class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xortotal = 0;
        for (int i : nums) xortotal ^= i;

        int setbit = 0;
        while (((xortotal >> setbit) & 1) == 0) {
            setbit++;
        }

        int xor1 = 0, xor2 = 0;
        for (int i : nums) {
            if (i & (1 << setbit))
                xor1 ^= i;
            else
                xor2 ^= i;
        }

        return {xor1, xor2};
    }
};