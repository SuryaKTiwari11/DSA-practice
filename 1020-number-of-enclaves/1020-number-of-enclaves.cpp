class Solution {
public:
    void dfs(vector<vector<int>>& board, int i, int j) {
        int m = board.size();
        int n = board[0].size();
        if (i < 0 or i >= m or j < 0 or j >= n)
            return;
        if (board[i][j] == 0)
            return;
        board[i][j] = 0;
        dfs(board, i + 1, j);
        dfs(board, i, j + 1);
        dfs(board, i - 1, j);
        dfs(board, i, j - 1);
    }

    int numEnclaves(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();
        int counter = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 or j == 0 or i == m - 1 or j == n - 1)
                    dfs(board, i, j);
            }
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 1)
                    counter++;
            }
        }
        return counter;
    }
};