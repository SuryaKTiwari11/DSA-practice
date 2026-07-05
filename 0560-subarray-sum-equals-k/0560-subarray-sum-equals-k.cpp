class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        int ans = 0;
        m[0] = 1;
        int sum =0;
        for (auto ele : nums) {
             sum += ele;
            int target = sum - k;
            if (m.count(target))
                ans += m[target];

            m[sum]++;
        }
        return ans;
    }
};