class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy1 = INT_MAX, buy2 = INT_MAX;
        int profit1 = 0, profit2 = 0;

        for (int price : prices) {
            // First transaction
            buy1 = min(buy1, price);
            profit1 = max(profit1, price - buy1);

            // Second transaction (reinvesting profit1 to lower cost basis)
            buy2 = min(buy2, price - profit1);
            profit2 = max(profit2, price - buy2);
        }

        return profit2;
    }
};