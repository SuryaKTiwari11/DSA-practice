class Solution {
public:
    string getPermutation(int n, int k) {
        string available = string("123456789").substr(0, n);
        vector<int> factorial(n + 1, 1);
        for (int i = 1; i <= n; ++i) factorial[i] = factorial[i - 1] * i;

        string result;
        --k;
        for (int remaining = n; remaining > 0; --remaining) {
            int blockSize = factorial[remaining - 1];
            int index = k / blockSize;
            result += available[index];
            available.erase(index, 1);
            k %= blockSize;
        }
        return result;
    }
};