class Solution {
public:
    bool f(int target, vector<int>& nums, int idx, vector<vector<int>>& dp) {
        int n = nums.size();
        if (target == 0)
            return true;
        if (idx >= n)
            return false;

        if (dp[idx][target] != -1)
            return dp[idx][target];
        bool take = false;
        if (target - nums[idx] >= 0)
            take = f(target - nums[idx], nums, idx + 1, dp);
        bool not_take = f(target, nums, idx + 1, dp);
        return dp[idx][target] = take or not_take;
    }
    bool canPartition(vector<int>& nums) {

        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % 2 != 0)
            return false;
        sum /= 2;
        vector<vector<int>> dp(n, vector<int>(sum + 1, -1));
        int idx = 0;
        return f(sum, nums, idx, dp);
    }
};