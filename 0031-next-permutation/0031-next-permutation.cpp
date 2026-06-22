class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        // pivot index nikal sabse phele
        // then curr should be less curr+1
        // thats the pivot idx
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                idx = i;
                break;
            }
        }
        if (idx == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        // till now we have found the pivot
        // pivot ke agye ka sort kardo
        // since its already sorted in the given order
        // but in descending so just reverse it
        reverse(nums.begin() + (idx + 1), nums.end());

        // find the ele just greater then nums[pivot]
        int j = -1;
        for (int i = idx + 1; i < n; i++) {
            if (nums[i] > nums[idx]) {
                j = i;
                break;
            }
        }

        // swap idx and j
        swap(nums[idx], nums[j]);

        // weird ass maths algo
    }
};