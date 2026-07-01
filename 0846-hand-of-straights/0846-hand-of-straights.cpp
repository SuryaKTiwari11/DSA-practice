class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0)
            return false;
        map<int, int> m; // ordered map
        for (auto c : hand) {
            m[c]++;
        }
        for (auto c : m) {
            int start = c.first;
            int count = c.second;
            if (count == 0)
                continue;
            for (int i = 0; i < groupSize; i++) {
                int curr = start + i;
                if (m[curr] < count)
                    return false;
                m[curr] -= count;
            }
        }
        return true;
    }
};