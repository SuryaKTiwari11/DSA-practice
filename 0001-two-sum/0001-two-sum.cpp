class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int, int> m;
        for (int i = 0; i < nums.size(); i++) {
            int ans = target - nums[i];
            if (m.count(ans))
                return {i, m[ans]};
            else
                m[nums[i]] = i;
        }
        return {};
    }
};