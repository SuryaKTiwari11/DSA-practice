class Solution {
public:
    int trap(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n - 1;
        int ans = 0;
        int maxLeft = 0;
        int maxRight = 0;

        while (left <= right) {
            if (nums[left] < nums[right]) {
                if (nums[left] >= maxLeft)
                    maxLeft = nums[left];
                else
                    ans += maxLeft - nums[left];
                left++;
            } else {
                if (nums[right] >= maxRight)
                    maxRight = nums[right];
                else
                    ans += maxRight - nums[right];
                right--;
            }
        }
        return ans;
    }
};