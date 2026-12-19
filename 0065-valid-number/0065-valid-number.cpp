class Solution {
public:
    bool isNumber(string s) {
        size_t i = 0;
        auto skipSign = [&] {
            if (i < s.size() && (s[i] == '+' || s[i] == '-')) ++i;
        };
        auto takeDigits = [&] {
            size_t start = i;
            while (i < s.size() && s[i] >= '0' && s[i] <= '9') ++i;
            return i > start;
        };
        skipSign();
        bool hasDigits = takeDigits();
        if (i < s.size() && s[i] == '.') {
            ++i;
            bool fractionalDigits = takeDigits();
            hasDigits = hasDigits || fractionalDigits;
        }
        if (!hasDigits) return false;

        if (i < s.size() && (s[i] == 'e' || s[i] == 'E')) {
            ++i;
            skipSign();
            if (!takeDigits()) return false;
        }
        return i == s.size();
    }
};