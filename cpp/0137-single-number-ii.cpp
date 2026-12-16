#include <vector>

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;

        for (int bit = 0; bit < 32; ++bit) {
            int bitCount = 0;
            unsigned int mask = 1u << bit;

            for (int num : nums) {
                if (static_cast<unsigned int>(num) & mask) {
                    ++bitCount;
                }
            }

            if (bitCount % 3 != 0) {
                result |= static_cast<int>(mask);
            }
        }

        return result;
    }
};