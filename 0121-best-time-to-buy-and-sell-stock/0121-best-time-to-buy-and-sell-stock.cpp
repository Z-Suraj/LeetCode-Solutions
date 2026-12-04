class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = prices[0];
        int profit = 0;
        for(int sell = 0; sell<n ; sell++){
            buy = min (buy,prices[sell]);
                profit=max(profit,prices[sell]-buy);

            }
        
        return profit;
    }
};