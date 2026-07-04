class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int sum = 0;
        int ans = 0;
        mp[0] = 1;
        for (auto ele : nums) {
            sum += ele;
            int target = sum - k;
            if (mp.count(target))
                ans += mp[target];

            mp[sum]++;
        }
        return ans;
    }
};