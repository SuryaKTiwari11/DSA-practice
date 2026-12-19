class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        if (n == 0) return 0;
        vector<int> cuts(n + 1);
        for (int i = 0; i <= n; ++i) cuts[i] = i - 1;

        auto expand = [&](int left, int right) {
            while (left >= 0 && right < n && s[left] == s[right]) {
                cuts[right + 1] = min(cuts[right + 1], cuts[left] + 1);
                --left;
                ++right;
            }
        };
        for (int center = 0; center < n; ++center) {
            expand(center, center);
            expand(center, center + 1);
        }
        return cuts[n];
    }
};