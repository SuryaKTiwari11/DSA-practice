class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {

        int five = 0;
        int ten = 0;
        int twenty = 0;
        for (auto c : bills) {
            if (c == 5)
                five++;
            else if (c == 10) {
                if (five > 0) {
                    five--;
                    ten++;
                } else
                    return false;
            } else {
                if (five > 0 and ten > 0) {
                    five--;
                    ten--;
                } else if (five >= 3) {
                    five--;
                    five--;
                    five--;
                } else
                    return false;
            }
        }
        return true;
    }
};