class Solution {
public:
    bool dfs(vector<vector<char>>& board, int i, int j, int idx, string& word) {
        if (idx == word.size())
            return true;
        if (i < 0 or j < 0 or i >= board.size() or j >= board[0].size() or
            board[i][j] != word[idx])
            return false;

        char curr = board[i][j];
        board[i][j] = 0;

        bool r = dfs(board, i + 1, j, idx + 1, word);
        bool l = dfs(board, i - 1, j, idx + 1, word);
        bool d = dfs(board, i, j + 1, idx + 1, word);
        bool u = dfs(board, i, j - 1, idx + 1, word);
        board[i][j] = curr;
        return r or l or u or d;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int m = board.size();
        int n = board[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (dfs(board, i, j, 0, word))
                    return true;
            }
        }
        return false;
    }
};
// Key Takeaways
// ✅ Mark cells as visited ('0') to prevent revisiting in the same DFS
// path. ✅ Restore cells (board[i][j] = curr;) after recursion so they
// can be used in other paths. ✅ This is a core idea of
// backtracking—explore, then undo the change before returning.
// surya try this ques again after a while