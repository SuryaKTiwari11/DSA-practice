class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> a;
        unordered_map<char, char> b;
        for (int i = 0; i < s.size(); i++) {
            if (a.count(s[i]) and a[s[i]] != t[i])
                return false;
            if (b.count(t[i]) and b[t[i]] != s[i])
                return false;
            a[s[i]] = t[i];
            b[t[i]] = s[i];
        }
        return true;
    }
};