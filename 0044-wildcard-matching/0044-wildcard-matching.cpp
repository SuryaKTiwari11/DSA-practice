class Solution {
public:
    bool isMatch(string s, string p) {
        vector<char> dp(p.size() + 1);
        dp[0] = true;
        for (size_t j = 1; j <= p.size(); ++j) {
            dp[j] = dp[j - 1] && p[j - 1] == '*';
        }
        for (char ch : s) {
            bool diagonal = dp[0];
            dp[0] = false;
            for (size_t j = 1; j <= p.size(); ++j) {
                bool above = dp[j];
                char token = p[j - 1];
                dp[j] = token == '*' ? above || dp[j - 1]
                                     : diagonal && (token == '?' || token == ch);
                diagonal = above;
            }
        }
        return dp.back();
    }
};