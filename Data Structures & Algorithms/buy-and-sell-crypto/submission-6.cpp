class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> profits;
        int smallestPrice = prices[0];
        int biggestProfit = 0;
        int smallestPriceIndex = 0;
        for (int i =0; i < prices.size(); i++) {
            if (prices[i] < smallestPrice) {
                smallestPrice = prices[i];
                smallestPriceIndex = i;
            }
            int profitToday = prices[i] - smallestPrice;
            if (profitToday > biggestProfit) {
                biggestProfit = profitToday;
            }
            
        }
        return biggestProfit;
    }
};
