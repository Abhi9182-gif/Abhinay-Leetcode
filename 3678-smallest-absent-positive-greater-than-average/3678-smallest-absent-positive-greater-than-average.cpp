#include <vector>
#include <numeric>
#include <unordered_set>
#include <cmath>

class Solution {
public:
    int smallestAbsent(std::vector<int>& nums) {
        // Calculate the sum of all elements
        double sum = std::accumulate(nums.begin(), nums.end(), 0.0);
        double avg = sum / nums.size();

        // Store array elements in a hash set for O(1) lookups
        std::unordered_set<int> present(nums.begin(), nums.end());

        // Start checking integers strictly greater than average
        int x = std::floor(avg) + 1;
        
        // Ensure x is positive
        if (x < 1) {
            x = 1;
        }

        // Increment x until an absent integer is found
        while (present.count(x)) {
            x++;
        }

        return x;
    }
};