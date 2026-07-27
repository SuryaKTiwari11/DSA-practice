class Solution {
public:
    int sumCounts(vector<int>& nums) {

        int n = nums.size();
        int sum = 0;
        for (int i = 0; i < n; i++) {
            unordered_set<int> m;
            for (int j = i; j < n; j++) {
                m.insert(nums[j]);
                int size = m.size();
                sum += size * size;
            }
        }
        return sum;
    }
};