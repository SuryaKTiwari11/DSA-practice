class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        int odd = 1;
        int even = 0;
        int n = nums.size();
        int itr = 0;
        vector<int> ans(n);
        while (itr < n) {
            if (nums[itr] < 0) {
                ans[odd] = nums[itr];
                odd += 2;
            } else {
                ans[even] = nums[itr];
                even += 2;
            }
            itr++;
        }
        return ans;
    }
};