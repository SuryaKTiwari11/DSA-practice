class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> colour(V, -1);

        for (int i = 0; i < V; i++) {
            if (colour[i] != -1)
                continue;
            queue<int> q;
            q.push(i);
            colour[i] = 0;
            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (auto itr : graph[node]) {
                    if (colour[itr] == -1) {
                        colour[itr] = !colour[node];
                        q.push(itr);
                    } else if (colour[itr] == colour[node])
                        return false;
                }
            }
        }
        return true;
    }
};