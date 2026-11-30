#include <vector>
#include <algorithm>

class Solution {
public:
    std::vector<bool> kidsWithCandies(std::vector<int>& candies, int extraCandies) {
        // Find the maximum element in the candies array
        int maxCandies = *std::max_element(candies.begin(), candies.end());
        
        std::vector<bool> result;
        result.reserve(candies.size());
        
        // Check if each kid can have at least maxCandies after receiving extraCandies
        for (int candy : candies) {
            result.push_back(candy + extraCandies >= maxCandies);
        }
        
        return result;
    }
};