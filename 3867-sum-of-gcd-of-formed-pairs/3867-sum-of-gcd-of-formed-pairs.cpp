class Solution {
public:
    long long gcdSum(vector<int>& nums) {
    
        int n = nums.size();
        vector<int> prefixGcd(n);
        int mx = nums[0];
        for (int i = 0; i < n; i++) {
            mx = max(mx, nums[i]);
            prefixGcd[i] = gcd(nums[i], mx);
        }
        sort(prefixGcd.begin(), prefixGcd.end());
        int left = 0;
        int right = n - 1;
        long long sum = 0;
        for (auto itr : prefixGcd)
            cout << itr << endl;
        while (left < right) {
            sum += gcd(prefixGcd[left++], prefixGcd[right--]);
        }
        return sum;
    }
};