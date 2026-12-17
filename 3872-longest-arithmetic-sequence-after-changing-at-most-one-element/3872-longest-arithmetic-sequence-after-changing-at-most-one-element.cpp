class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        const int n = nums.size();
        vector<long long> diff(n - 1);
        for (int i = 0; i + 1 < n; ++i) {
            diff[i] = static_cast<long long>(nums[i + 1]) - nums[i];
        }

        vector<int> left(n, 1), right(n, 1);
        for (int i = 1; i < n; ++i) {
            left[i] = (i >= 2 && diff[i - 1] == diff[i - 2]) ? left[i - 1] + 1 : 2;
        }
        for (int i = n - 2; i >= 0; --i) {
            right[i] = (i + 2 < n && diff[i] == diff[i + 1]) ? right[i + 1] + 1 : 2;
        }

        int best = 1;
        for (int i = 0; i < n; ++i) {
            if (i > 0) best = max(best, left[i - 1] + 1);
            if (i + 1 < n) best = max(best, right[i + 1] + 1);
            if (i == 0 || i + 1 == n) continue;

            long long gap = diff[i - 1] + diff[i];
            if (gap % 2 != 0) continue;
            long long step = gap / 2;
            int before = (i >= 2 && diff[i - 2] == step) ? left[i - 1] : 1;
            int after = (i + 2 < n && diff[i + 1] == step) ? right[i + 1] : 1;
            best = max(best, before + 1 + after);
        }
        return best;
    }
};