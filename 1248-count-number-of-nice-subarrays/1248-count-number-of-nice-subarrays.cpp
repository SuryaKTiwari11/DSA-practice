class Solution {
public:
int f(vector<int>&nums,int k){
     int left = 0;
        int n = nums.size();
        int ans = 0;
        int odd = 0;
        for (int right = 0; right < n; right++) {
            if (nums[right] % 2)
                odd++;
            while (odd > k) {
                if (nums[left] % 2)
                    odd--;
                left++;
            }
            ans += right - left + 1;
        }
        return ans;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
       return f(nums,k)-f(nums,k-1);
    }
};