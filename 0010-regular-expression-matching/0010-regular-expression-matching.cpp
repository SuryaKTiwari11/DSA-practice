class Solution {
public:
    vector<vector<int>> dp;

    bool solve(string &s, string &p, int i, int j) {

        // Pattern finished
        if (j == p.size())
            return i == s.size();

        if (dp[i][j] != -1)
            return dp[i][j];

        // Current characters match?
        bool match = (i < s.size()) &&
                     (s[i] == p[j] || p[j] == '.');

        // Next character is '*'
        if (j + 1 < p.size() && p[j + 1] == '*') {

            // Option 1: Skip x*
            // Option 2: Use x* if current matches
            return dp[i][j] =
                solve(s, p, i, j + 2) ||
                (match && solve(s, p, i + 1, j));
        }

        // Normal character
        return dp[i][j] =
            match && solve(s, p, i + 1, j + 1);
    }

    bool isMatch(string s, string p) {
        dp.assign(s.size() + 1, vector<int>(p.size() + 1, -1));
        return solve(s, p, 0, 0);
    }
};