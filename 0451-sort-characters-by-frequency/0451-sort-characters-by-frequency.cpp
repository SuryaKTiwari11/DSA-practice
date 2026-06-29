class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for (auto ele : s) {
            mp[ele]++;
        }
        priority_queue<pair<int, char>> mh; // mx heap

        for (auto ele : mp) {
            mh.push({ele.second, ele.first});
        }
        string ans;
        while (!mh.empty()) {
            int counter = mh.top().first;
            while (counter--)
                ans += mh.top().second;
            mh.pop();
        }
        return ans;
    }
};