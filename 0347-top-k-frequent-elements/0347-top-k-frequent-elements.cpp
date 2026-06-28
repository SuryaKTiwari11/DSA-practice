class Solution {
public:
    typedef pair<int, int> pi;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        priority_queue<pi, vector<pi>, greater<pi>> pq;
        unordered_map<int, int> m;
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]]++;
        }
        for (auto ele : m) {
            int freq = ele.second;
            int element = ele.first;
            pq.push({freq, element});
            if (pq.size() > k)
                pq.pop();
        }
        while (pq.size()) {
            int element = pq.top().second;
            ans.push_back(element);
            pq.pop();
        }
        return ans;
    }
};