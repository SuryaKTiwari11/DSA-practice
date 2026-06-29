class Solution {
public:
    int maxDepth(string s) {
        int n = s.size();
        stack<char> st;
        int counter = 0;
        int maxi = 0;

        for (auto c : s) {
            if (c == '(')
                counter++;
            else if (c == ')')
                counter--;
            else
                continue;
            maxi = max(maxi, counter);
        }
        return maxi;
    }
};