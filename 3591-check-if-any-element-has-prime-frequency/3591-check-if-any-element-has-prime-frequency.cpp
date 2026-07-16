class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        vector<int> primes = {2,  3,  5,  7,  11, 13, 17, 19, 23,
                              29, 31, 37, 41, 43, 47, 53, 59, 61,
                              67, 71, 73, 79, 83, 89, 97};
        unordered_set<int> m;
        unordered_map<int, int> m1;
        for (auto c : primes)
            m.insert(c);

        for (auto c : nums)
            m1[c]++;

        for (auto itr : m1)
            if (m.count(itr.second))
                return true;
        return false;
    }
};