impl Solution {
    pub fn num_of_subarrays(arr: Vec<i32>, k: i32, threshold: i32) -> i32 {
        let mut window_sum = 0;
        let mut res: i32 = 0;

        for i in 0..arr.len() {
            if i < k as usize {
                window_sum += arr[i];
                continue;
            }
            res += if window_sum / k >= threshold { 1 } else { 0 };
            window_sum = window_sum - arr[i - k as usize] + arr[i];
        }

        if window_sum / k >= threshold { res + 1 } else { res }
    }
}
