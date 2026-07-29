class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string s = "";
        int n = strs.size();
        string first = strs[0];
        string last = strs[n - 1];

        for (int i = 0; i < min(last.size(), first.size()); i++) {
            if (last[i] == first[i])
                s += first[i];
            else
                break;
        }
        return s;
    }
};