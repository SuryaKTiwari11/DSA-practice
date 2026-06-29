class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int sum = 0;

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> freq;
            for (int j = i; j < n; j++) {
                freq[s[j]]++;
                int mini = INT_MAX;
                int maxi = INT_MIN;

                for (auto itr : freq) {
                    mini = min(mini, itr.second);
                    maxi = max(maxi, itr.second);
                }
                sum += (maxi - mini);
            }
        }
        return sum;
    }
};