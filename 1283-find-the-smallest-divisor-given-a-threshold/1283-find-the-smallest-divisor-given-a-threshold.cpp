class Solution {
public:
    bool ans(vector<int>& nums, int mid, int threshold) {
        int n = nums.size();
        double sum = 0;
        for (int i = 0; i < n; i++) {
            sum += ceil(nums[i] / (double)mid);
        }
        return sum <= threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int result = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (ans(nums, mid, threshold)) {
                result = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return result;
    }
};