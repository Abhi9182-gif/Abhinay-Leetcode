class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return {};

        // Sort the array to ensure nums[j] % nums[i] == 0 condition 
        // can be built transitionally when nums[j] > nums[i]
        sort(nums.begin(), nums.end());

        // dp[i] stores the length of the largest divisible subset ending at index i
        vector<int> dp(n, 1);
        // parent[i] stores the previous element's index in the subset
        vector<int> parent(n, -1);

        int maxSize = 1;
        int maxIndex = 0;

        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > maxSize) {
                maxSize = dp[i];
                maxIndex = i;
            }
        }

        // Backtrack to reconstruct the largest divisible subset
        vector<int> result;
        int curr = maxIndex;
        while (curr != -1) {
            result.push_back(nums[curr]);
            curr = parent[curr];
        }

        return result;
    }
};