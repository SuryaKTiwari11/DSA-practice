class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();

        long long sum = 1LL * n * (n + 1) / 2;
        long long sqSum = 1LL * n * (n + 1) * (2LL * n + 1) / 6;

        long long sum_1 = 0;
        long long sumSq_1 = 0;

        for (int itr : nums) {
            sum_1 += itr;
            sumSq_1 += 1LL * itr * itr;
        }
        long long diff_sum = sum - sum_1;        //(x-y)
        long long diff_sum_sq = sqSum - sumSq_1; // (x^2-y^2)

        long x_plus_y = diff_sum_sq / diff_sum;

        long long x = diff_sum + x_plus_y;
        x = x / 2;
        long y = x - diff_sum;
        return {(int)y, (int)x};
    }
};