class Solution {
public:
    int f(vector<int>& dp, int n) {
        if (n <= 1)
            return 1;
        if (dp[n] != -1)
            return dp[n];
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            int left = f(dp, i - 1);
            int right = f(dp, n - i);
            ans += left * right;
        }
        return dp[n] = ans;
    }
    int numTrees(int n) {
        vector<int> dp(n + 1, -1);
        return f(dp, n);
    }
};