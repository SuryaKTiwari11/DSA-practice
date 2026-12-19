class Solution {
public:
    int numDecodings(string s) {
        int previous = 1;
        int beforePrevious = 0;
        for (size_t i = 0; i < s.size(); ++i) {
            long long ways = s[i] != '0' ? previous : 0;
            if (i > 0 && (s[i - 1] == '1' || (s[i - 1] == '2' && s[i] <= '6'))) {
                ways += beforePrevious;
            }
            beforePrevious = previous;
            previous = static_cast<int>(min(ways, static_cast<long long>(INT_MAX)));
        }
        return previous;
    }
};