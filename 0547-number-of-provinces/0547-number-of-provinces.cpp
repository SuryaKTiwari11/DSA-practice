class Solution {
public:
    vector<vector<int>> matToList(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n, false);
        vector<vector<int>> adj(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j])
                    adj[i].push_back(j);
            }
        }
        return adj;
    }
    void bfs(vector<vector<int>>& adj, vector<bool>& visited, int start) {
        queue<int> q;
        visited[start] = 1;
        q.push(start);
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (auto itr : adj[node]) {
                if (!visited[itr]) {
                    visited[itr] = 1;
                    q.push(itr);
                }
            }
        }
    }
    void dfs(vector<vector<int>>& adj, vector<bool>& visited, int curr) {

        visited[curr] = true;
        for (auto itr : adj[curr])
            if (!visited[itr])
                dfs(adj, visited, itr);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n, false);
        vector<vector<int>> adj = matToList(isConnected);
        int counter = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                // bfs(adj, visited, i);
                 dfs(adj, visited, i);
                counter++;
            }
        }
        return counter;
    }
};