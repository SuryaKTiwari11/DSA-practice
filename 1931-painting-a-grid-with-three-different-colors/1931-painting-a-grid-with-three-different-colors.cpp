class Solution {
public:
    int colorTheGrid(int m, int n) {
        constexpr int mod = 1000000007;
        vector<string> states{""};
        for (int row = 0; row < m; ++row) {
            vector<string> extended;
            for (const string& state : states) {
                for (char color = '0'; color <= '2'; ++color) {
                    if (state.empty() || state.back() != color)
                        extended.push_back(state + color);
                }
            }
            states.swap(extended);
        }
        int count = states.size();
        vector<vector<int>> neighbors(count);
        for (int a = 0; a < count; ++a) {
            for (int b = 0; b < count; ++b) {
                bool compatible = true;
                for (int row = 0; row < m; ++row)
                    if (states[a][row] == states[b][row]) compatible = false;
                if (compatible) neighbors[a].push_back(b);
            }
        }
        vector<int> dp(count, 1);
        for (int col = 1; col < n; ++col) {
            vector<int> next(count);
            for (int a = 0; a < count; ++a) {
                for (int b : neighbors[a]) {
                    next[b] += dp[a];
                    if (next[b] >= mod) next[b] -= mod;
                }
            }
            dp.swap(next);
        }
        return accumulate(dp.begin(), dp.end(), 0LL) % mod;
    }
};