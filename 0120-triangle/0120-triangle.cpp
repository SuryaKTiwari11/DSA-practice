class Solution {
public:
    int f(int i, int j, vector<vector<int>>& triangle,
          vector<vector<int>>& dp) {

        if (i == triangle.size())
            return 0;
        if (dp[i][j] != INT_MAX)
            return dp[i][j];

        return dp[i][j] = triangle[i][j] + min(f(i + 1, j, triangle, dp),
                                               f(i + 1, j + 1, triangle, dp));
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n - 1].size();
        vector<vector<int>> dp(n, vector<int>(m, INT_MAX));
        return f(0, 0, triangle, dp);
    }
};