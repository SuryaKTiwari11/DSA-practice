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
            // if max1 becomes <0 it means that there are
            // more closing brackets than opening brackets
            // hence stop n return false
            if (min1 < 0)
                min1 = 0;
            /*
        to keep the range btw postive
        why if(min < 0) min = 0; ?
        answer: let's consider a testcase :   *(()
        in this if we remove that condition
        from our code,Following is the
        tracing of the min and max
            */
        }
        return min1 == 0;
    }
};