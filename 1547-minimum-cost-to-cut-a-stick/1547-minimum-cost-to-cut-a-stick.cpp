class Solution {
public:
    int f(int i, int j, vector<vector<int>>& dp, vector<int>& cuts) {
        if (j - i == 1)
            return 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        int ans = INT_MAX;
        for (int k = i + 1; k < j; k++) {
            int left = f(i, k, dp, cuts);
            int right = f(k, j, dp, cuts);
            int cost = cuts[j] - cuts[i] + left + right;
            ans = min(ans, cost);
        }
        return dp[i][j] = ans;
    }
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());
        int m = cuts.size();
        vector<vector<int>> dp(m + 1, vector<int>(m + 1, -1));
        return f(0, m - 1, dp, cuts);
    }
};