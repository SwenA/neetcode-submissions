impl Solution {
    pub fn min_sub_array_len(target: i32, nums: Vec<i32>) -> i32 {
        let n = nums.len();
        let mut res = i32::MAX;
        let mut total = 0;
        let mut l = 0;

        for r in 0..n {
            total += nums[r];
            while total >= target {
                res = min(res, (r - l + 1) as i32);
                total -= nums[l];
                l += 1;
            }
        }

        if res == i32::MAX { 0 } else { res }
    }
}
