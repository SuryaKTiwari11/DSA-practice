class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto& edge : times) {
            int u = edge[0] - 1;
            int v = edge[1] - 1;
            int w = edge[2];
            adj[u].push_back({v, w});
        }
        vector<int> dist(n, INT_MAX);
        dist[k - 1] = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>,greater<pair<int, int>>>pq;
        pq.push({0, k - 1});
        while (!pq.empty()) {
            int currDist = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if (currDist > dist[node])
                continue;
            for (auto neighbour : adj[node]) {
                int next = neighbour.first;
                int weight = neighbour.second;
                if (dist[node] + weight < dist[next]) {
                    dist[next] = dist[node] + weight;
                    pq.push({dist[next], next});
                }
            }
        }
        int answer = 0;
        for (int d : dist) {
            if (d == INT_MAX)
                return -1;
            answer = max(answer, d);
        }
        return answer;
    }
}; // hell no