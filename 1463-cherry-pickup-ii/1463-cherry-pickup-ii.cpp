class Solution {
public:
    int n, m;
    vector<vector<vector<int>>> dp;

    int f(int row, int c1, int c2, vector<vector<int>>& grid) {

        if (c1 < 0 || c2 < 0 || c1 >= m || c2 >= m)
            return -1e9;

        if (row == n)
            return 0;

        if (dp[row][c1][c2] != -1)
            return dp[row][c1][c2];

        int cherries = 0;

        if (c1 == c2)
            cherries = grid[row][c1];
        else
            cherries = grid[row][c1] + grid[row][c2];

        int ans = 0;

        // Try all 9 combinations
        for (int d1 = -1; d1 <= 1; d1++) {
            for (int d2 = -1; d2 <= 1; d2++) {
                ans = max(ans, f(row + 1, c1 + d1, c2 + d2, grid));
            }
        }

        return dp[row][c1][c2] = cherries + ans;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        dp.assign(n, vector<vector<int>>(m, vector<int>(m, -1)));

        return f(0, 0, m - 1, grid);
    }
};