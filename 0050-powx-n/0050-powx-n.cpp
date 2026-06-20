class Solution {
public:
    double POWER(double x, int n) {

        if (n == 0)
            return 1;
        if (x == 0)
            return 0;
        double ans = POWER(x, n / 2);
        if (n % 2 == 0)
            return ans * ans;
        else
            return ans * ans * x;
    }
    double myPow(double x, int n) {
        long long N = n;
        if (N < 0)
            return (1 / (POWER(x, abs(N))));

        return POWER(x, N);
    }
};