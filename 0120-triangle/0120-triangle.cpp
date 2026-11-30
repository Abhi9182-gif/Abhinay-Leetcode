class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        
        // Initialize DP array with the bottom row of the triangle
        vector<int> dp = triangle[n - 1];

        // Process from second-to-last row up to the top row
        for (int row = n - 2; row >= 0; --row) {
            for (int col = 0; col <= row; ++col) {
                // Minimum path sum from current position to the bottom
                dp[col] = triangle[row][col] + min(dp[col], dp[col + 1]);
            }
        }

        return dp[0];
    }
};