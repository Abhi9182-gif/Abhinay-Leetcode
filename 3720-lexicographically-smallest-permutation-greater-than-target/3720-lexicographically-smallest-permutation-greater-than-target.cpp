#include <string>
#include <vector>
#include <numeric>
#include <algorithm>

class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.length();
        vector<int> count(26, 0);
        for (char c : s) {
            count[c - 'a']++;
        }

        // Try to match as long a prefix of target as possible
        int match_len = 0;
        for (int i = 0; i < n; ++i) {
            int char_idx = target[i] - 'a';
            if (count[char_idx] > 0) {
                count[char_idx]--;
                match_len++;
            } else {
                break;
            }
        }

        // Try to backtrack from match_len down to 0
        for (int i = match_len; i >= 0; --i) {
            // Restore character at index i if we previously matched it
            if (i < match_len) {
                count[target[i] - 'a']++;
            }

            if (i < n) {
                // Find the smallest character greater than target[i]
                for (int c = target[i] - 'a' + 1; c < 26; ++c) {
                    if (count[c] > 0) {
                        // Place character c at position i
                        string res = target.substr(0, i);
                        res += (char)('a' + c);
                        count[c]--;

                        // Append remaining characters in ascending order
                        for (int k = 0; k < 26; ++k) {
                            while (count[k] > 0) {
                                res += (char)('a' + k);
                                count[k]--;
                            }
                        }

                        return res;
                    }
                }
            }
        }

        return "";
    }
};