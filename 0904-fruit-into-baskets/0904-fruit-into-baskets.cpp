class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int right = 0;
        int left = 0;
        int max_len = 0;
        unordered_map<int, int> m;
        int n = fruits.size();
        while (right < n) {
            m[fruits[right]]++;
            if (m.size() > 2) {
                m[fruits[left]]--;
                if (m[fruits[left]] == 0)
                    m.erase(fruits[left]);
                left++;
            }
            max_len = max(max_len, right - left + 1);
            right++;
        }
        return max_len;
    }
};