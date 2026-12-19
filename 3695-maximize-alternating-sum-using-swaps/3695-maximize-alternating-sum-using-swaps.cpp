class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums, vector<vector<int>>& swaps) {
        int n = nums.size();
        vector<int> parent(n), size(n, 1);
        iota(parent.begin(), parent.end(), 0);

        auto findRoot = [&](int node) {
            while (node != parent[node]) {
                parent[node] = parent[parent[node]];
                node = parent[node];
            }
            return node;
        };
        for (const auto& edge : swaps) {
            int a = findRoot(edge[0]), b = findRoot(edge[1]);
            if (a == b) continue;
            if (size[a] < size[b]) swap(a, b);
            parent[b] = a;
            size[a] += size[b];
        }

        vector<vector<int>> values(n);
        vector<int> evenCount(n);
        for (int i = 0; i < n; ++i) {
            int root = findRoot(i);
            values[root].push_back(nums[i]);
            evenCount[root] += (i % 2 == 0);
        }

        long long answer = 0;
        for (int root = 0; root < n; ++root) {
            auto& group = values[root];
            sort(group.rbegin(), group.rend());
            for (int i = 0; i < static_cast<int>(group.size()); ++i) {
                answer += i < evenCount[root] ? group[i] : -1LL * group[i];
            }
        }
        return answer;
    }
};