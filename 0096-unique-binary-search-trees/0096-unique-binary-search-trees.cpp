class Solution {
public:
    int numTrees(int n) {
        // dp[i] stores the number of unique BSTs that can be formed with i nodes
        vector<int> dp(n + 1, 0);
        
        // Base cases
        dp[0] = 1; // An empty tree is 1 valid BST structure
        dp[1] = 1; // A single node tree is 1 valid BST structure

        for (int i = 2; i <= n; ++i) {
            for (int j = 1; j <= i; ++j) {
                // j is chosen as the root node
                // Left subtree has (j - 1) nodes
                // Right subtree has (i - j) nodes
                dp[i] += dp[j - 1] * dp[i - j];
            }
        }

        return dp[n];
    }
};