class Solution {
public:
    bool isAnagrampart2(string s, string t) {
        if (s.length() != t.length())
            return false;

        unordered_map<char, int> m1;
        unordered_map<char, int> m2;
        for (int i = 0; i < s.size(); i++)
            m1[s[i]]++;
        for (int i = 0; i < t.size(); i++)
            m2[t[i]]++;
        for (int i = 0; i < m1.size(); i++)
            if (m1[i] != m2[i])
                return false;
        return true;
    }
    bool isAnagram(string s, string t) {
        if (s.length() != t.length())
            return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        return s == t;
    }
};