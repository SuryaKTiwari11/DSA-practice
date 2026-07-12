class Solution {
public:
    int helper(string text1, string text2, int i, int j,
               vector<vector<int>>& dp) {
        if (i >= text1.size() or j >= text2.size())
            return 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        if (text1[i] == text2[j])
            return 1 + helper(text1, text2, i + 1, j + 1, dp);

        int up = helper(text1, text2, i + 1, j, dp);
        int down = helper(text1, text2, i, j + 1, dp);
        return dp[i][j] = max(up, down);
    }
    int longestCommonSubsequence(string text1, string text2) {
        // int i = 0;
        // int j = 0;
        // vector<vector<int>> dp(text1.size(), vector<int>(text2.size(), -1));
        // return helper(text1, text2, i, j, dp);

        vector<vector<int>> dp(text1.size() + 1,
                               vector<int>(text2.size() + 1, 0));
        // we shall go the opposite side while working on tabulation
        for (int i = text1.size() - 1; i >= 0; i--) {
            for (int j = text2.size() - 1; j >= 0; j--) {
                int ans = 0;
                if (text1[i] == text2[j]) {
                    ans = 1 + dp[i + 1][j + 1];
                } else {
                    ans = max(dp[i][j + 1], dp[i + 1][j]);
                }
                dp[i][j] = ans;
            }
        }
        return dp[0][0];
    }
};