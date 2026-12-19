class Solution {
public:
    vector<int> grayCode(int n) {
        const int count = 1 << n;
        vector<int> result;
        result.reserve(count);
        for (int i = 0; i < count; ++i) {
            result.push_back(i ^ (i >> 1));
        }
        return result;
    }
};