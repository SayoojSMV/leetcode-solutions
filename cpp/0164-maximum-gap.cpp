#include <algorithm>
#include <vector>

class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n < 2) {
            return 0;
        }

        int minVal = *min_element(nums.begin(), nums.end());
        int maxVal = *max_element(nums.begin(), nums.end());
        if (minVal == maxVal) {
            return 0;
        }

        int bucketSize = max(1, (maxVal - minVal + n - 2) / (n - 1));
        int bucketCount = (maxVal - minVal) / bucketSize + 1;

        vector<int> bucketMin(bucketCount, maxVal + 1);
        vector<int> bucketMax(bucketCount, minVal - 1);
        vector<bool> used(bucketCount, false);

        for (int num : nums) {
            int idx = (num - minVal) / bucketSize;
            bucketMin[idx] = min(bucketMin[idx], num);
            bucketMax[idx] = max(bucketMax[idx], num);
            used[idx] = true;
        }

        int maxGap = 0;
        int prevMax = minVal;

        for (int i = 0; i < bucketCount; ++i) {
            if (!used[i]) {
                continue;
            }
            maxGap = max(maxGap, bucketMin[i] - prevMax);
            prevMax = bucketMax[i];
        }

        return maxGap;
    }
};