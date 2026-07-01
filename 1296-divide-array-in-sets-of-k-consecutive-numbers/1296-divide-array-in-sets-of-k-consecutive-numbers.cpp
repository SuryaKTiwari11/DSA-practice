class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        int n = nums.size();
        if (n % k != 0)
            return false;
        map<int, int> m;
        for (auto c : nums)
            m[c]++;
        for (auto c : m) {
            int start = c.first;
            int count = c.second;

            if (count == 0)
                continue;
            for (int i = 0; i < k; i++) {
                int curr = start + i;
                if (m[curr] < count)
                    return false;
                m[curr] -= count;
            }
        }
        return true;
    }
};