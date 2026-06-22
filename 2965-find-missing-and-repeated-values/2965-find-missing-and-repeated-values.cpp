class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        long long n = grid.size();
        long long N = n * n;

        long long actualSum = 0;
        long long actualSqSum = 0;

        for (auto row : grid) {
            for (auto ele : row) {
                actualSum += ele;
                actualSqSum += 1LL * ele * ele;
            }
        }
        long long expectedSum = N * (N + 1) / 2;
        long long expectedSqSum = N * (N + 1) * (2 * N + 1) / 6;
        long long d = actualSum - expectedSum;           // x-y
        long long s = (actualSqSum - expectedSqSum) / d; //(x2-y2 / x-y)
        // s= x+y
        long long rep = (d + s) / 2;
        long long mis = rep - d;
        return {int(rep), int(mis)};
    }
};