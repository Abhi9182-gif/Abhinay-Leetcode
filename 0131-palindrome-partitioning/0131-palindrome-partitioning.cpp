class Solution {
private:
    vector<vector<string>> result;
    vector<string> currentPath;
    vector<vector<bool>> isPalindromeDP;

    void backtrack(const string& s, int start) {
        if (start == s.length()) {
            result.push_back(currentPath);
            return;
        }

        for (int end = start; end < s.length(); ++end) {
            // Check if substring s[start...end] is a palindrome using DP table
            if (s[start] == s[end] && (end - start <= 2 || isPalindromeDP[start + 1][end - 1])) {
                isPalindromeDP[start][end] = true;
                currentPath.push_back(s.substr(start, end - start + 1));
                
                backtrack(s, end + 1);
                
                currentPath.pop_back(); // Backtrack
            }
        }
    }

public:
    vector<vector<string>> partition(string s) {
        int n = s.length();
        result.clear();
        currentPath.clear();
        isPalindromeDP.assign(n, vector<bool>(n, false));

        backtrack(s, 0);
        return result;
    }
};