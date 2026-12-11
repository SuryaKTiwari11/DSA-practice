class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int a = 0, b = 0;
        for (char ch : t) {
            if (b < n && ch == s[b]) {
                b++;
            }
            b = max(b, a + 1);
            if (b >= n) {
                return true;
            }
            if (a < n && ch == s[a]) {
                a++;
            }
        }
        return false;
    }
};
