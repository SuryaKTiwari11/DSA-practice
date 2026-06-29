class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        unordered_map<char, char> m;
        stack<char> st;
        m[']'] = '[';
        m[')'] = '(';
        m['}'] = '{';

        for (int i = 0; i < n; i++) {
            if (!st.empty() and m[s[i]] == st.top())
                st.pop();
            else
                st.push(s[i]);
        }
        return  st.empty();
    }
};