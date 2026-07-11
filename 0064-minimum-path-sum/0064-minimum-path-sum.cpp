class Solution {
public:
    int helper(vector<vector<int>>& grid, int i, int j, int m, int n,
               vector<vector<int>>& dp) {
         if (i == m - 1 and j == n - 1) {
            return grid[i][j];
        }
        if (i >= m or j >= n) {
            return 100000;
        }
        if (dp[i][j] != -1)
            return dp[i][j];

        int down = grid[i][j] + helper(grid, i, j + 1, m, n, dp); // down
        int left = grid[i][j] + helper(grid, i + 1, j, m, n, dp); // right
        return dp[i][j] = min(down, left);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int i = 0;
        int j = 0;
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(grid, i, j, m, n, dp);
    }
};