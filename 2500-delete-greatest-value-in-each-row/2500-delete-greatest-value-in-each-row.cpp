class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        // Sort each row in ascending order
        for (int i = 0; i < m; ++i) {
            sort(grid[i].begin(), grid[i].end());
        }
        
        int ans = 0;
        
        // Iterate through each column position
        for (int j = 0; j < n; ++j) {
            int max_val = 0;
            // Find the maximum value in column j across all rows
            for (int i = 0; i < m; ++i) {
                max_val = max(max_val, grid[i][j]);
            }
            ans += max_val;
        }
        
        return ans;
    }
};