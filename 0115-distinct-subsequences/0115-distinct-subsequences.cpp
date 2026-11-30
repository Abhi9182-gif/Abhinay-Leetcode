class Solution {
public:
    int numDistinct(string s, string t) {
        int m = s.length();
        int n = t.length();

        // dp[j] stores the number of distinct subsequences of s that match t[0...j-1]
        // Using double or unsigned int to prevent overflow during intermediate calculations
        vector<double> dp(n + 1, 0);

        // Base case: empty prefix of t can always be formed (1 way)
        dp[0] = 1;

        for (int i = 1; i <= m; ++i) {
            // Iterate backwards through t to use space-optimized 1D array
            for (int j = n; j >= 1; --j) {
                if (s[i - 1] == t[j - 1]) {
                    // Match: sum of excluding s[i-1] + including s[i-1]
                    dp[j] = dp[j] + dp[j - 1];
                }
            }
        }

        return (int)dp[n];
    }
};