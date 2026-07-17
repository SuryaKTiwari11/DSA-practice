class Solution {
public:
    vector<string> ans;
    void f(string curr, int open, int close, int n) {
        if (curr.size() == 2 * n) {
            ans.push_back(curr);
            return;
        }

        if (open < n)
            f(curr + '(', open + 1, close, n);
        if (close < open)
            f(curr + ')', open, close + 1, n);
    }
    vector<string> generateParenthesis(int n) {
        string s = "";
        int open = 0;
        int close = 0;
        f(s, open, close, n);
        return ans;
    }
};