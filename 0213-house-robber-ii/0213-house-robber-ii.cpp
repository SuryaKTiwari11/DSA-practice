class Solution {
public:
    int f(vector<int>& dp, vector<int>& nums, int idx, int lowerIdx) {
        if (idx == lowerIdx)
            return nums[lowerIdx];
        if (idx < lowerIdx)
            return 0;
        if (dp[idx] != -1)
            return dp[idx];
        int robbed = nums[idx] + f(dp, nums, idx - 2, lowerIdx);
        int not_robbed = 0 + f(dp, nums, idx - 1, lowerIdx);

        return dp[idx] = max(robbed, not_robbed);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1)
            return nums[0];
        // exclude last house
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);
        int case1 = f(dp1, nums, n - 2, 0);
        // exclude starting house
        int case2 = f(dp2, nums, n - 1, 1);
        return max(case1, case2);
    }
};