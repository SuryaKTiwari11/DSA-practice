class Solution {
public:
    int f(int n) {
        int product = 1;
        while (n > 0) {
            product *= n % 10;
            n /= 10;
        }
        return product;
    }
    int smallestNumber(int n, int t) {
        while (1) {
            if (f(n) % t == 0)
                return n;
            n++;
        }
        return n;
    }
};