impl Solution {
    pub fn max_turbulence_size(arr: Vec<i32>) -> i32 {
        let mut dp = vec![0; arr.len()];
        let mut res = 0;
        let mut l = 0;

        if arr.len() == 1 { return 1; }

        if arr.len() > 1 && arr[1] < arr[0] {
            dp[0] = 2;
        }

        for r in 1.. arr.len() {
            if arr[r] > arr[r - 1] {
                dp[r] = 2;
            } 
            else if arr[r] == arr[r - 1] {
                dp[r] = 1;
            }
            if dp[r] == dp[r - 1] || dp[r] == 1 {
                l = if dp[r] == 1 { r } else {r - 1};
                println!("{}", l);
            }
            res = res.max(r - l + 1);
        }

        res as i32
    }
}
