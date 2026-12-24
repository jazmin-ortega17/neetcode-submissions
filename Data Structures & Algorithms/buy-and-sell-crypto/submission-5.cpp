class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> profits;
        int smallestPrice = prices[0];
        int smallestPriceIndex = 0;
        for (int i =0; i < prices.size(); i++) {
            if (prices[i] < smallestPrice) {
                smallestPrice = prices[i];
                smallestPriceIndex = i;
            }
                int profitToday = prices[i] - smallestPrice;
                profits.push_back(profitToday);
            
        }
        int biggestProfit = profits[0];
        for (int i = 0; i < profits.size(); i++) {
            if (profits[i] > biggestProfit) {
                biggestProfit = profits[i];
            }
        }
        return biggestProfit;
    }
};
