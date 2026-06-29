class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prev(n, 1);
        vector<int> post(n, 1);
        prev[0] = 1;
        post[n - 1] = 1;
        vector<int> ans(n, 1);
        int a = 1;
        int b = 1;
        for (int i = 1; i < n; i++) {
            a *= nums[i - 1];
            prev[i] = a;
        }
        for (int i = n - 2; i >= 0; i--) {
            b *= nums[i + 1];
            post[i] = b;
        }
        for (int i = 0; i < n; i++) {
         ans[i] = prev[i] * post[i];
        }
        return ans;
    }
};