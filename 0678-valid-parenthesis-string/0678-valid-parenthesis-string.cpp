class Solution {
public:
    bool checkValidString(string s) {
        int maxi = 0;
        int mini = 0;

        for (auto c : s) {
            if (c == '(') {
                maxi++;
                mini++;
            } else if (c == ')') {
                mini--;
                maxi--;
            } else {
                maxi++;
                mini--;
            };
        }
       return mini<0;
        // if max1 becomes <0 it means that there are
        // more closing brackets than opening brackets
        // hence stop n return false
    }
};