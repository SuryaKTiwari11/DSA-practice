class Solution {
public:
    int f(vector<int>& dp, vector<int>& cost, int i) {
        int n = cost.size();
        if (i >= n)
            return 0;
        if (dp[i] != -1)
            return dp[i];
        int first = f(dp, cost, i + 1);
        int second = f(dp, cost, i + 2);
        return dp[i] = cost[i] + min(first, second);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n, -1);
        return min(f(dp, cost, 1), f(dp, cost, 0));
    }
};