#include <vector>
#include <algorithm>

class Solution {
public:
    int maximizeGreatness(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int res = 0;
        
        for (int x : nums) {
            if (x > nums[res]) {
                res++;
            }
        }
        
        return res;
    }
};