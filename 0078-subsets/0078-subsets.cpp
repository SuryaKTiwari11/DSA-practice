class Solution {
public:
    vector<vector<int>> ans;
    void helper(vector<int>& nums, vector<int> empty, int idx) {
        if (idx >= nums.size()) {
            ans.push_back(empty);
            return;
        }
        empty.push_back(nums[idx]);
        helper(nums, empty, idx + 1);
        empty.pop_back();
        helper(nums, empty, idx + 1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> empty;
        int idx = 0;
        helper(nums, empty, idx);
        return ans;
    }
};