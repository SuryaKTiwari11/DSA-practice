class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefix = 1;
        int suffix = 1;
        int n = nums.size();
        int backwards = n - 1;
        int maxi = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (prefix == 0)
                prefix = 1;
            if (suffix == 0)
                suffix = 1;
            prefix *= nums[i];
            suffix *= nums[backwards--];
            maxi = max({maxi, prefix, suffix});
        }
        return maxi;
    }
};