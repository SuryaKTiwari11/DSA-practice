class Solution {
public:
    int maxDepth(string s) {
        int n = s.size();
        stack<char> st;
        int counter = 0;
        int maxi = INT_MIN;

        for (int i = 0; i < n; i++) {
            if (s[i] == '+' or s[i] == '-' or s[i] == '*' or s[i] == '/' or
                (s[i] >= 0 and s[i] <= 9))
                continue;
            else if (s[i] == '(') {
                st.push('(');
                counter++;
            } else if (!st.empty() and s[i] == ')') {
                st.pop();
                counter--;
            }
            cout << counter << endl;
            maxi = max(maxi, counter);
        }
        return maxi;
    }
};