class Solution {
public:
    int lpb(string& s, int left, int right) {
        while (left >= 0 and right < s.size() and s[left] == s[right]) {
            left--;
            right++;
        }
        return right - left - 1; // palindrome len
    }

    string longestPalindrome(string s) {
        int start = 0;
        int maxLen = 1;
        int n = s.size();
        // i is the center
        for (int i = 0; i < n; i++) {
            int odd_len = lpb(s, i, i);
            int even_len = lpb(s, i, i + 1);

            int len = max(odd_len, even_len);
            if (len > maxLen) {
                maxLen = len;
                int leftSide = (len - 1) / 2;
                start = i - leftSide;
            }
        }
        return s.substr(start, maxLen);
    }
};