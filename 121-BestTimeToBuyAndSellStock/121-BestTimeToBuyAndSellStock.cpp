// Last updated: 12/28/2026, 7:42:27 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0, sell = 1;
        int maxProfit = 0;
        while (sell < prices.size()) {
            if (prices[buy] > prices[sell]) {
                buy = sell;
                // sell++;
            } else {
                maxProfit = max(maxProfit, prices[sell] - prices[buy]);
                // sell++;
            }
            sell++;
        }
        return maxProfit;
    }
};