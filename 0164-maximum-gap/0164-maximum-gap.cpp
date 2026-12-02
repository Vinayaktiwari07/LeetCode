
class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();

        if (n < 2) {
            return 0;
        }

        int minVal = *min_element(nums.begin(), nums.end());
        int maxVal = *max_element(nums.begin(), nums.end());

        if (minVal == maxVal) {
            return 0;
        }

        long long range = (long long)maxVal - minVal;

        long long bucketSize = (range + n - 2) / (n - 1);
        int bucketCount = range / bucketSize + 1;

        vector<int> bucketMin(bucketCount, INT_MAX);
        vector<int> bucketMax(bucketCount, INT_MIN);

        vector<bool> used(bucketCount, false);

        // Put numbers into buckets
        for (int num : nums) {
            int idx = ((long long)num - minVal) / bucketSize;

            bucketMin[idx] = min(bucketMin[idx], num);
            bucketMax[idx] = max(bucketMax[idx], num);

            used[idx] = true;
        }

        int maxGap = 0;
        int prevMax = minVal;

        // Calculate gap between consecutive non-empty buckets
        for (int i = 0; i < bucketCount; i++) {
            if (!used[i]) {
                continue;
            }

            maxGap = max(maxGap, bucketMin[i] - prevMax);
            prevMax = bucketMax[i];
        }

        return maxGap;
    }
};
