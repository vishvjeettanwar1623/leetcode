class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int lp = 0;

        for(int rp = 1; rp < prices.size(); rp++) {
            if(prices[rp] < prices[lp]) {
                lp = rp;
            }
            else {
                int profit = prices[rp] - prices[lp];
                maxProfit = max(maxProfit, profit);
            }
        }

        return maxProfit;
    }
};