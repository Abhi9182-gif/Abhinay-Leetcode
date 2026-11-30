class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.length();
        int n = s2.length();

        // Length check
        if (m + n != s3.length()) return false;

        // Ensure s2 is the shorter string for O(min(m, n)) space complexity
        if (m < n) {
            return isInterleave(s2, s1, s3);
        }

        // dp[j] will store whether s3[0...i+j-1] can be formed by 
        // interleaving s1[0...i-1] and s2[0...j-1]
        vector<bool> dp(n + 1, false);

        // Base case: empty s1 and empty s2 match empty s3
        dp[0] = true;

        // Initialize first row (s1 is empty, check matching with s2)
        for (int j = 1; j <= n; ++j) {
            dp[j] = dp[j - 1] && (s2[j - 1] == s3[j - 1]);
        }

        // Fill the DP table row by row
        for (int i = 1; i <= m; ++i) {
            // Update the first column for current row
            dp[0] = dp[0] && (s1[i - 1] == s3[i - 1]);

            for (int j = 1; j <= n; ++j) {
                bool fromS1 = dp[j] && (s1[i - 1] == s3[i + j - 1]);
                bool fromS2 = dp[j - 1] && (s2[j - 1] == s3[i + j - 1]);

                dp[j] = fromS1 || fromS2;
            }
        }

        return dp[n];
    }
};