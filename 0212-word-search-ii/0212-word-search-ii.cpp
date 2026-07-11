class Solution {
public:
    struct Node {
        Node* child[26];
        bool isEnd;
        string word;
        Node() {
            isEnd = false;
            word = "";
            for (int i = 0; i < 26; i++) {
                child[i] = nullptr;
                ;
            }
        }
    };
    Node* root = new Node();
    vector<string> ans;

    void insert(string word) {
        Node* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!curr->child[idx]) {
                curr->child[idx] = new Node();
            }
            curr = curr->child[idx];
        }
        curr->isEnd = true;
        curr->word = word;
    }
    void dfs(vector<vector<char>>& board, int i, int j, Node* curr) {
        char ch = board[i][j];
        if (ch == '#')
            return;
        if (curr->child[ch - 'a'] == nullptr)
            return;
        curr = curr->child[ch - 'a'];
        if (curr->isEnd) {
            ans.push_back(curr->word);
            curr->isEnd = false;
            // this avoid duplication
        }
        board[i][j] = '#';
        int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        for (auto& d : dir) {
            int ni = i + d[0];
            int nj = j + d[1];
            if (ni >= 0 and nj >= 0 and ni < board.size() and
                nj < board[0].size()) {
                dfs(board, ni, nj, curr);
            }
        }
        board[i][j] = ch;
    }
    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {
        for (string word : words) {
            insert(word);
        }
        int m = board.size();
        int n = board[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                dfs(board, i, j, root);
            }
        }
        return ans;
    }
};