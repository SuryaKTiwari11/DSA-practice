class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        priority_queue<pair<int, vector<int>>> q;
        for (auto itr : points) {
            int x = itr[0];
            int y = itr[1];
            int xx = x * x;
            int yy = y * y;
            int sq = xx + yy;
            q.push({sq, itr});

            if (q.size() > k)
                q.pop();
        }
        while (q.size()) {
            ans.push_back(q.top().second);
            q.pop();
        }

        return ans;
    }
};