
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<vector<int>> reverseGraph(n);
        vector<int> outdegree(n, 0);

        // Build reverse graph
        for (int node = 0; node < n; node++) {
            outdegree[node] = graph[node].size();

            for (int neighbour : graph[node]) {
                reverseGraph[neighbour].push_back(node);
            }
        }

        queue<int> q;

        // Terminal nodes are initially safe
        for (int i = 0; i < n; i++) {
            if (outdegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> safe;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            safe.push_back(node);

            // Process nodes that point to this safe node
            for (int prev : reverseGraph[node]) {
                outdegree[prev]--;

                if (outdegree[prev] == 0) {
                    q.push(prev);
                }
            }
        }

        // Return nodes in ascending order
        sort(safe.begin(), safe.end());

        return safe;
    }
};
