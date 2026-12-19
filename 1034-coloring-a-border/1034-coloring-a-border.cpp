class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int rows = grid.size(), cols = grid[0].size();
        int original = grid[row][col];
        vector<vector<int>> result = grid;
        vector<vector<bool>> seen(rows, vector<bool>(cols));
        queue<pair<int, int>> pending;
        pending.emplace(row, col);
        seen[row][col] = true;
        const int delta[] = {0, 1, 0, -1, 0};

        while (!pending.empty()) {
            auto [r, c] = pending.front();
            pending.pop();
            for (int d = 0; d < 4; ++d) {
                int nr = r + delta[d], nc = c + delta[d + 1];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || grid[nr][nc] != original) {
                    result[r][c] = color;
                } else if (!seen[nr][nc]) {
                    seen[nr][nc] = true;
                    pending.emplace(nr, nc);
                }
            }
        }
        return result;
    }
};