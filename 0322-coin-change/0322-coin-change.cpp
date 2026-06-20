class Solution {
public:
    int helper(vector<int> coins, int amount, vector<int>& dp) {
        if (amount == 0)
            return 0;
        if (dp[amount] != -1)
            return dp[amount];
        int result = INT_MAX - 1;
        for (auto c : coins) {
            if (amount - c < 0)
                continue;
            result = min(result, helper(coins, amount - c, dp));
        }
        return dp[amount] = 1 + result;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -1);
        int ans = helper(coins, amount, dp);
        if (ans == INT_MAX)
            return -1;
        return ans;
    }
};