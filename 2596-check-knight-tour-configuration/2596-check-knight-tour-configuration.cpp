class Solution {
public:
    bool f(vector<vector<int>>& grid, int i, int j, int ev) {
        int n = grid.size();
        if (i < 0 or j < 0 or j >= n or i >= n or grid[i][j] != ev)
            return false;

        if (ev == (n * n) - 1)
            return true;

        bool ans1 = f(grid, i + 2, j + 1, ev + 1);
        bool ans2 = f(grid, i + 2, j - 1, ev + 1);

        bool ans3 = f(grid, i + 1, j + 2, ev + 1);
        bool ans4 = f(grid, i + 1, j - 2, ev + 1);

        bool ans5 = f(grid, i - 2, j + 1, ev + 1);
        bool ans6 = f(grid, i - 2, j - 1, ev + 1);

        bool ans7 = f(grid, i - 1, j + 2, ev + 1);
        bool ans8 = f(grid, i - 1, j - 2, ev + 1);

        return ans1 or ans2 or ans3 or ans4 or ans5 or ans6 or ans7 or ans8;
    }

    bool checkValidGrid(vector<vector<int>>& grid) {
        int row = 0;
        int col= 0;
        int ev = 0;

        return f(grid, row, col, ev);
    }
};