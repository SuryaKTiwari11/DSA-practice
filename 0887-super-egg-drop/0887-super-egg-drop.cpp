class Solution {
public:
    vector<vector<int>> memo;

    int solve(int k, int n) {
        if (n == 0 || n == 1)
            return n;

        if (k == 1)
            return n;

        if (memo[k][n] != -1)
            return memo[k][n];

        int low = 1, high = n;
        int ans = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int broken = solve(k - 1, mid - 1);
            int notBroken = solve(k, n - mid);

            int temp = 1 + max(broken, notBroken);
            ans = min(ans, temp);

            if (broken < notBroken)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return memo[k][n] = ans;
    }

    int superEggDrop(int k, int n) {
        memo.assign(k + 1, vector<int>(n + 1, -1));
        return solve(k, n);
    }
};