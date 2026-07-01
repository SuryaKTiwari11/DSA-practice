class Solution {
public:
    int f(int target, vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        int mini = INT_MAX;
        int left = 0;
        for (int right = 0; right < n; right++) {
            total += nums[right];
            while (total >= target) {
                mini = min(right - left + 1, mini);
                total -= nums[left];
                left++;
            }
        }
        return mini == INT_MAX ? 0 : mini;
    }
    int minSubArrayLen(int target, vector<int>& nums) {
        return f(target, nums);
    }
    // because once you've reached or exceeded the target, you want to shrink
    // the window as much as possible while still satisfying the condition.
};