class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int best_buy = prices[0];
        int res = 0;
        for(int i = 1; i < n; i++) {
            res = max(res, prices[i] - best_buy);
            best_buy = min(best_buy, prices[i]);
        }

        return res;
    }
};
