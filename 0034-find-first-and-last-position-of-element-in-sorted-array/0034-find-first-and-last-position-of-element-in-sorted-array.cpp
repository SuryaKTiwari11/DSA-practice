class Solution {
public:
    int lowerBound(vector<int>& nums, int target) {
        int n = nums.size();

        int mid;
        int low = 0;
        int high = n - 1;
        int ans = -1;
        while (low <= high) {
            mid = low + (high - low) / 2;
            if (nums[mid] >= target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    int upperBound(vector<int>& nums, int target) {
        int n = nums.size();

        int mid;
        int low = 0;
        int high = n - 1;
        int ans = -1;
        while (low <= high) {
            mid = low + (high - low) / 2;
            if (nums[mid] <= target) {
                ans = mid;
                low = mid + 1;

            } else {
                high = mid - 1;
            }
        }
        return ans;
    }
    int binarySearch(vector<int>& input, int target) {
        int low = 0;
        int high = input.size() - 1;
        while (low <= high) {

            int midpoint = low + ((high - low) / 2);
            if (target == input[midpoint]) {
                return midpoint;
            } else if (target < input[midpoint]) {

                high = midpoint - 1;
            } else {

                low = midpoint + 1;
            }
        }
        return -1;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        if (nums.size() == 0 or binarySearch(nums, target) == -1)
            return {-1, -1};
        int a = lowerBound(nums, target);
        int b = upperBound(nums, target);
        return {a, b};
    }
};