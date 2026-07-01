class Solution {
public:
    bool checkValidString(string s) {
        int max1 = 0;
        int min1 = 0;
        // since asterisk can contain 3 different case
        // we will try to carry a range
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                max1++;
                min1++;
            } else if (s[i] == ')') {
                max1--;
                min1--;
            } else {
                max1++;
                min1--;
            }
        if (max1 < 0)
            return false;
        if (min1 < 0)
            min1 = 0;
        }
        return min1 == 0;
    }
};