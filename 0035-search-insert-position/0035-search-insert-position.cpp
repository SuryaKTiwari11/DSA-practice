class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n  = nums.size();
        int high = n - 1;
        int low = 0;
        int mid;
        int i=n;
        while (low <= high) {
         mid = low + (high - low) / 2;
         int ans = nums[mid];
          if(ans>=target)
          {
            i = mid;
            high = mid -1;
          }
          else low = mid+1;
        }
        return i;
    }
};