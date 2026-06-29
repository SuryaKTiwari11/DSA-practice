class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // we can this of this like
        // finding a subarray witch contains k 0's

        int zero = 0;
        int maxi = 0;

        int left = 0;
        int right = 0;
        int n = nums.size();
        while (right < n) {
            if (nums[right] == 0) {

                zero++;
            }
            if (zero > k) {
                if (nums[left] == 0)
                    zero--;
                left++;
            }
            if (zero <= k)
                maxi = max(maxi, right - left + 1);

            right++;
        }
        return maxi;
    }
};