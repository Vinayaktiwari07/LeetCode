
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n + 1);

        // Build adjacency list
        for (auto& edge : times) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];

            adj[u].push_back({v, w});
        }

        vector<int> dist(n + 1, INT_MAX);

        // Min heap: {distance, node}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        dist[k] = 0;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [time, node] = pq.top();
            pq.pop();

            // Ignore outdated distance
            if (time > dist[node]) {
                continue;
            }

            // Visit neighbours
            for (auto [neighbour, weight] : adj[node]) {
                int newTime = time + weight;

                if (newTime < dist[neighbour]) {
                    dist[neighbour] = newTime;
                    pq.push({newTime, neighbour});
                }
            }
        }

        int maxTime = 0;

        // Find the longest shortest distance
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) {
                return -1;
            }

            maxTime = max(maxTime, dist[i]);
        }

        return maxTime;
    }
};
