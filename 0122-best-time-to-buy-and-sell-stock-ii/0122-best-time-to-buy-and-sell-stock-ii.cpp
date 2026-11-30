class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;

        // Traverse prices starting from the second day
        for (int i = 1; i < prices.size(); ++i) {
            // Add profit whenever the price increases from the previous day
            if (prices[i] > prices[i - 1]) {
                maxProfit += prices[i] - prices[i - 1];
            }
        }

        return maxProfit;
    }
};