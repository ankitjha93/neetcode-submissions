class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxP = 0;

        for (int i = 0; i < n; i++) {
            int minBuy = prices[i];

            for (int j = i + 1; j < n; j++) {
                maxP = max(maxP, prices[j] - minBuy);
            }
        }
        return maxP;
    }
};
