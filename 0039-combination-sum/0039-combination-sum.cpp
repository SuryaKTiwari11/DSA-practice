class Solution {
public:
    vector<vector<int>> ans;
    void f(vector<int>& nums, vector<int> result, int i, int target) {
        int n = nums.size();
        if (target == 0) {
            ans.push_back(result);
            return;
        }
        if (target < 0 or i == n)
            return;

        result.push_back(nums[i]);

        f(nums, result, i, target - nums[i]);
        result.pop_back();
        f(nums, result, i + 1, target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> result;
        f(nums, result, 0, target);
        return ans;
    }
};