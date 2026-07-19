class Solution {
public:
    int f(vector<int>& nums, int target, vector<vector<int>>& dp, int i) {
        int n = nums.size();
        if (target == 0)
            return 0;
        if (i >= n)
            return INT_MIN;
        if (dp[i][target] != -1)
            return dp[i][target];

        int notTake = f(nums, target, dp, i + 1);
        int take = INT_MIN;
        if (target - nums[i] >= 0)
            take = 1 + f(nums, target - nums[i], dp, i + 1);

        return dp[i][target] = max(take, notTake);
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(target + 1, -1));

        int ans = f(nums, target, dp, 0);
        if (ans < 0)
            return -1;
        return ans;
    }
};