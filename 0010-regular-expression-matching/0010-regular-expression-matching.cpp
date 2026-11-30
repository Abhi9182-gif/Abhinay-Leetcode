#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size();
        int n = p.size();

        // dp[i][j] means s[0..i-1] matches p[0..j-1]
        vector<vector<bool>> dp(m + 1, vector<bool>(n + 1, false));
        dp[0][0] = true;

        // Handle patterns that can match an empty string s (e.g., "a*", "c*a*")
        for (int j = 2; j <= n; ++j) {
            if (p[j - 1] == '*') {
                dp[0][j] = dp[0][j - 2];
            }
        }

        for (int i = 1; i <= m; ++i) {
            for (int j = 1; j <= n; ++j) {
                char sc = s[i - 1];
                char pc = p[j - 1];

                if (pc == '*' && j >= 2) {
                    // Option 1: '*' matches zero occurrences of the preceding element
                    bool zeroMatch = dp[i][j - 2];

                    // Option 2: '*' matches one or more occurrences if preceding char matches s[i-1]
                    char prev = p[j - 2];
                    bool oneOrMoreMatch = (prev == '.' || prev == sc) && dp[i - 1][j];

                    dp[i][j] = zeroMatch || oneOrMoreMatch;
                } else if (pc == '.' || pc == sc) {
                    // Direct character match or wildcard '.'
                    dp[i][j] = dp[i - 1][j - 1];
                }
            }
        }

        return dp[m][n];
    }
};