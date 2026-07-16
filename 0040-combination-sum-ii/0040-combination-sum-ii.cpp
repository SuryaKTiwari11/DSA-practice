class Solution {
public:
    vector<vector<int>> ans;
    void f(vector<int>& nums, vector<int>& result, int target, int i) {

        if (target == 0) {
            ans.push_back(result);
            return;
        }
        if (target < 0 or i >= nums.size())
            return;

        result.push_back(nums[i]);
        f(nums, result, target - nums[i], i + 1);
        result.pop_back();

        while (i + 1 < nums.size() and nums[i] == nums[i + 1])
            i++;
        // dont take
        f(nums, result, target, i + 1);
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());
        vector<int> result;
        f(nums, result, target, 0);
        return ans;
    }
};