class Solution {
public:
    int helper(vector<int>& nums, int i, vector<int>& dp) {

        if (i >= nums.size())
            return 0;
        if (dp[i] != -1)
            return dp[i];
        int robbed = nums[i] + helper(nums, i + 2, dp);
        int unrobbed = 0 + helper(nums, i + 1, dp);
        return dp[i] = max(robbed, unrobbed);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        if (n == 1) return nums[0];
        if (n == 2)
            return max(nums[0], nums[1]);
        vector<int> dp(n + 1, -1);

        return helper(nums, 0, dp);
    }
};