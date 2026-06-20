class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if (!g.size() or !s.size())
            return 0;
        int i = 0;
        int gn = g.size();
        int j = 0;
        int jn = s.size();
        int counter = 0;

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        while (i < gn and j < jn) {
            if (s[j] >= g[i]) {
                counter++;
                i++;
                j++;
            } else
                j++;
        }
        return counter;
    }
};