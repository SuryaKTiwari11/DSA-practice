class Solution {
public:
    int strStr(string haystack, string needle) {
        int M = needle.size();
        int N = haystack.size();
        // gay edge cases
        if (M == 0)
            return 0;
        if (M > N)
            return -1;

        //"DAA KA PAPER" AAH QUES

        long long d = 256; // alphabet size
        long long q = 101; // large ass prime
        // paper mei d and q given tha
        long long h = 1;

        // int h = (pow(d, M - 1)) % q; //bruh
        for (int i = 0; i < M - 1; i++) {
            // h *= d;//interger OVERFLOW :(
            h = (h * d) % q;
        }
        long long p = 0;
        long long t = 0;
        for (int i = 0; i < M; i++) {
            p = (d * p + needle[i]) % q;
            t = (d * t + haystack[i]) % q;
        }
        for (int i = 0; i <= N - M; i++) {
            if (p == t) { // verify karo if suprious hits
                bool flag = true;
                for (int j = 0; j < M; j++) {
                    if (needle[j] != haystack[j + i]) {
                        flag = false;
                        break;
                    }
                }
                if (flag)
                    return i;
            }
            if (i < N - M) {
                t = (d * (t - haystack[i] * h) + haystack[i + M]) % q;
                if (t < 0)
                    t += q;
            }
        }
        return -1;
    }
};