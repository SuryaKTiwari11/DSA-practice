class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        const int n = nums.size();
        vector<long long> dp(n + 1, 0);
        vector<int> frequency(n);

        for (int end = 1; end <= n; ++end) {
            fill(frequency.begin(), frequency.end(), 0);
            int trimmedLength = 0;
            dp[end] = LLONG_MAX;

            for (int start = end - 1; start >= 0; --start) {
                int count = ++frequency[nums[start]];
                if (count == 2) {
                    trimmedLength += 2;
                } else if (count > 2) {
                    ++trimmedLength;
                }
                dp[end] = min(dp[end], dp[start] + k + trimmedLength);
            }
        }
        return static_cast<int>(dp[n]);
    }
};