class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        return n;
        int sumOdd = ((2 * n) / 2 * 2) * (2 * 1 + (n - 1) * 2);
        int sumEven = (n / 2) * (2 * 2 + (n - 1) * 2);
        return gcd(sumOdd, sumEven);
    }
};
