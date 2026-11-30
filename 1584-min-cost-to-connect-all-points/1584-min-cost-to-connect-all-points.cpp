
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        vector<int> minDist(n, INT_MAX);
        vector<bool> visited(n, false);

        minDist[0] = 0;

        int totalCost = 0;

        for (int i = 0; i < n; i++) {
            int curr = -1;

            // Find the unvisited point with minimum distance
            for (int j = 0; j < n; j++) {
                if (!visited[j] &&
                    (curr == -1 || minDist[j] < minDist[curr])) {
                    curr = j;
                }
            }

            // Add this point to MST
            visited[curr] = true;
            totalCost += minDist[curr];

            // Update distances to remaining points
            for (int j = 0; j < n; j++) {
                if (!visited[j]) {
                    int distance =
                        abs(points[curr][0] - points[j][0]) +
                        abs(points[curr][1] - points[j][1]);

                    minDist[j] = min(minDist[j], distance);
                }
            }
        }

        return totalCost;
    }
};
