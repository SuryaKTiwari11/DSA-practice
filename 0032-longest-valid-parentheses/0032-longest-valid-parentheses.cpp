class Solution {
public:
    int longestValidParentheses(string s) {
        int ans = 0;
        int left = 0;
        int right = 0;
        int n = s.size();
        for (auto c : s) {
            if (c == '(')
                left++;
            else
                right++;

            if (left == right)
                ans = max(ans, 2 * left);
            else if (right > left) {
                left = 0;
                right = 0;
            }
        }
        left = 0;
        right = 0;
        for (int i = n - 1; i >= 0; i--) {
            char c = s[i];
            if (c == '(')
                left++;
            else
                right++;

            if (left == right)
                ans = max(ans, 2 * left);
            else if (left > right) {
                left = 0;
                right = 0;
            }
        }
        return ans;
    }
};