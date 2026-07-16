class Solution {
public:
    vector<vector<int>> ans;
    void f(vector<int>& nums, vector<int>&result, int i) {

        if (i >= nums.size()) {
            ans.push_back(result);
            return;
        }

        result.push_back(nums[i]);
        f(nums, result, i + 1);
        result.pop_back();

        while (i + 1 < nums.size() and nums[i] == nums[i + 1])
        i++;
            f(nums, result, i + 1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>result;
        f(nums, result, 0);
        return ans;
    }
};