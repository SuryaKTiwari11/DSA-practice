class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        const int n = nums.size();
        vector<long long> prefixNums(n + 1), prefixCost(n + 1);
        for (int i = 0; i < n; ++i) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        vector<long long> dp(n + 1);
        for (int start = n - 1; start >= 0; --start) {
            long long best = LLONG_MAX;
            for (int end = start + 1; end <= n; ++end) {
                long long segmentCost = prefixNums[end] * (prefixCost[end] - prefixCost[start]);
                best = min(best, segmentCost + dp[end]);
            }
            // This segment increases the index of every segment in this suffix by one.
            dp[start] = best + k * (prefixCost[n] - prefixCost[start]);
        }
        return dp[0];
    }
};