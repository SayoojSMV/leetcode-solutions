#include <algorithm>
#include <unordered_set>
#include <vector>

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;

        for (int num : numSet) {
            if (numSet.find(num - 1) == numSet.end()) {
                int current = num;
                int streak = 1;

                while (numSet.find(current + 1) != numSet.end()) {
                    ++current;
                    ++streak;
                }

                longest = max(longest, streak);
            }
        }

        return longest;
    }
};