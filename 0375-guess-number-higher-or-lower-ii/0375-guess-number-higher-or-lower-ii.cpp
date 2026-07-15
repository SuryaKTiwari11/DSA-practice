class Solution {
public:
    int f(int low, int high, vector<vector<int>>& dp) {
        if (low >= high)
            return 0;
        if (dp[low][high] != -1)
            return dp[low][high];

        int ans = INT_MAX;

        for (int i = low; i <= high; i++) {
            int cost = i + max(f(low, i - 1, dp), f(i + 1, high, dp));
            ans = min(ans, cost);
        }
        return dp[low][high] = ans;
    }
    int getMoneyAmount(int n) {
        vector<vector<int>> dp(201, vector<int>(201, -1));
        return f(1, n, dp);
    }
};