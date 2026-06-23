class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        int total = n + m;
        int target = total / 2;

        int i = 0;
        int j = 0;
        int prev = 0;
        int curr = 0;

        for (int cnt = 0; cnt <= target; cnt++) {
            prev = curr;
            if (i < n and (j >= m or nums1[i] <= nums2[j])) {
                curr = nums1[i++];
            } else
                curr = nums2[j++];
        }
        if (total % 2 == 0)
            return (prev + curr) / 2.0;
        return (double)curr;
    }
};
// if (nums1 has elements left &&
// (nums2 is exhausted || nums1[i] is smaller))