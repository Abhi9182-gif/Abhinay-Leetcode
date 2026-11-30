class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1, 0);

        for (int i = 1; i <= n; ++i) {
            // ans[i] = ans[i >> 1] + (i & 1)
            // i >> 1 divides i by 2 (removes the least significant bit)
            // i & 1 adds 1 if i is odd, 0 if even
            ans[i] = ans[i >> 1] + (i & 1);
        }

        return ans;
    }
};