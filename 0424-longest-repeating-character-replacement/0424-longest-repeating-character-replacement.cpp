class Solution {
public:
    int f(string s, int k, char currentChar) {
        int left = 0;
        int n = s.size();
        int nonCurrChar = 0;
        int maxLen = INT_MIN;
        for (int right = 0; right < n; right++) {
            if (s[right] != currentChar)
                nonCurrChar++;
            while (nonCurrChar > k) {
                if (s[left] != currentChar)
                    nonCurrChar--;
                left++;
            }

            maxLen = max(right - left + 1, maxLen);
        }
        return maxLen;
    }
    int characterReplacement(string s, int k) {
        vector<bool> alpha(26, false);
        int maxi = INT_MIN;
        for (auto c : s) {
            if (!alpha[c - 'A']) {
                maxi = max(maxi, f(s, k, c));
                alpha[c - 'A'] = true;
            }
        }
        return maxi;
    } // O(26*n) === o(n)
};