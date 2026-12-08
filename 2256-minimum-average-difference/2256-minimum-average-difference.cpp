
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        int idx = 0;
        long long minAvg = LLONG_MAX;

        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long initialSum = 0;

        for (int i = 0; i < n; i++) {
            initialSum += nums[i];

            long long firstAvg = initialSum / (i + 1);

            long long lastAvg = 0;

            if (i != n - 1) {
                lastAvg = (totalSum - initialSum) / (n - i - 1);
            }

            long long avg = abs(firstAvg - lastAvg);

            if (avg < minAvg) {
                minAvg = avg;
                idx = i;
            }
        }

        return idx;
    }
};
