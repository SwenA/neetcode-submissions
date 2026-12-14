impl Solution {
    pub fn max_profit(prices: Vec<i32>) -> i32 {
        let mut res = 0;
        let mut best_buy = prices[0];

        for sell in prices {
            res = res.max(sell - best_buy);
            best_buy = best_buy.min(sell);
        }

        res as i32
    }
}
