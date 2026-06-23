class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int, int> m;
        int low = 0;
        int high = 0;
        int maxi = 0;
        int n = s.size();

        while (high < n) {
            if (!m.count(s[high])) {
                m[s[high]]++;
                high++;
            } else {

                m[s[low]]--;
                if (m[s[low]] == 0)
                    m.erase(s[low]);
                low++;
            }
            maxi = max(maxi, high - low);
        }
        return maxi;
    }
};