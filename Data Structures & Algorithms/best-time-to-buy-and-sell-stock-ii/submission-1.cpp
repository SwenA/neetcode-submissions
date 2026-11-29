class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int max = 0;
        int share = 0;
        bool canBuy = true;
        for(int i = 0; i < n-1; i++) {
            if(-prices[i] + prices[i+1] < 0 && canBuy) continue;
            if(prices[i] - share > 0 && !canBuy) { max += prices[i] - share; share = 0; canBuy = true; }
            if(-prices[i] + prices[i+1] > 0 && canBuy) { share = prices[i]; canBuy = false; continue; }
        }
        if(prices[n-1] - share > 0 && !canBuy) max += prices[n-1] - share;
        return max;
    }

};