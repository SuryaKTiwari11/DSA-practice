class Solution {
public:
    bool isScramble(string s1, string s2) {
        if (s1.size() != s2.size()) return false;
        if (s1 == s2) return true;
        int n = s1.size();
        vector<vector<vector<char>>> dp(n + 1, vector<vector<char>>(n, vector<char>(n)));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j) dp[1][i][j] = s1[i] == s2[j];

        for (int len = 2; len <= n; ++len) {
            for (int i = 0; i + len <= n; ++i) {
                for (int j = 0; j + len <= n; ++j) {
                    for (int cut = 1; cut < len; ++cut) {
                        int rest = len - cut;
                        bool same = dp[cut][i][j] && dp[rest][i + cut][j + cut];
                        bool swapped = dp[cut][i][j + rest] && dp[rest][i + cut][j];
                        if (same || swapped) {
                            dp[len][i][j] = true;
                            break;
                        }
                    }
                }
            }
        }
        return dp[n][0][0];
    }
};