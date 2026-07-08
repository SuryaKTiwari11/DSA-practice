class Solution {
public:
    long long sum = 0;
    void dfs(vector<vector<int>>& grid, int i, int j) {
        if (i >= grid.size() or i < 0 or j >= grid[0].size() or j < 0 or
            grid[i][j] == 0)
            return;
        sum += grid[i][j];
        grid[i][j] = 0;
        dfs(grid, i + 1, j);
        dfs(grid, i, j + 1);
        dfs(grid, i - 1, j);
        dfs(grid, i, j - 1);
    }
    int countIslands(vector<vector<int>>& grid, int k) {
        int counter = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++)
                if (grid[i][j] != 0) {
                    sum = 0;
                    dfs(grid, i, j);
                    if (sum % k == 0)
                        counter++;
                }
        }
        return counter;
    }
};
