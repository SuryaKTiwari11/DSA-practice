class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0)
            return 0;
        int max_count = 0;
        int count = 0;
        unordered_set<int> m;
        for (int i = 0; i < nums.size(); i++) {
            m.insert(nums[i]);
        }
        for (auto i : m) {
            if (!m.count(i - 1)) {
                count = 1;
                int j = i;
                while (m.count(j + 1)) {
                    count++;
                    j++;
                }
                max_count = max(max_count, count);
            }
        }
        return max_count;
    }
};