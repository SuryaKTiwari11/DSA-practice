class Solution {
public:
    int f(vector<int>& nums, int i, int target) {
        if (i == nums.size()) {
            if (target == 0)
                return 1;
            else
                return 0;
        }
        int pos = f(nums, i + 1, target - nums[i]);
        int neg = f(nums, i + 1, target + nums[i]);

        return pos + neg;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return f(nums, 0, target);
    }
};