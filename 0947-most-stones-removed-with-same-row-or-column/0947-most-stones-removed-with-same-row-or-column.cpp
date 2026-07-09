class Solution {
public:
    vector<vector<int>> mattoadj(vector<vector<int>>& stones) {
        int m = stones.size();
        vector<vector<int>> adj(m);
        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < m; j++) {
                if (stones[i][0] == stones[j][0] or
                    stones[i][1] == stones[j][1]) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        return adj;
    }
    void dfs(vector<vector<int>>& adj, vector<bool>& visited, int node) {
        visited[node] = true;
        for (auto itr : adj[node]) {
            if (!visited[itr])
                dfs(adj, visited, itr);
        }
    }
    int removeStones(vector<vector<int>>& stones) {
        int m = stones.size();
        vector<bool> visited(m, false);
        vector<vector<int>> adj = mattoadj(stones);

        // ans = n - connected components
        int counter = 0;
        for (int i = 0; i < m; i++) {
            if (!visited[i]) {
                counter++;
                dfs(adj, visited, i);
            }
        }
        return m - counter;
    }
};