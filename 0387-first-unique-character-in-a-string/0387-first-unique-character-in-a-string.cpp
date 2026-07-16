class Solution {
public:
    int firstUniqChar(string s) {
        int itr = 0;
        unordered_map<int, int> m;
        for (auto c : s)
            m[c]++;
        for (auto c : s) {
            if (m[c] == 1)

                return itr;

            itr++;
        }
        return -1;
    }
};