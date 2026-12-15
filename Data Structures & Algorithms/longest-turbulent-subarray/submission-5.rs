impl Solution {
    pub fn max_turbulence_size(arr: Vec<i32>) -> i32 {
        let mut dp = vec![0; arr.len()];
        let mut res = 1;
        let mut l = 0;

        for r in 1.. arr.len() {
            if arr[r] > arr[r - 1] {
                dp[r] = 1;
            } 
            else if arr[r] < arr[r - 1] {
                dp[r] = -1;
            }
            if dp[r] == dp[r - 1] || dp[r] == 0 {
                l = if dp[r] == 0 { r } else {r - 1};
                println!("{}", l);
            }
            res = res.max(r - l + 1);
        }

        res as i32
    }
}
