impl Solution {
    pub fn max_sliding_window(nums: Vec<i32>, k: i32) -> Vec<i32> {
        let k = k as usize;
        let mut dq = VecDeque::new();
        let mut res = vec![0; nums.len() - k + 1];
        let mut l = 0;

        for r in 0..nums.len() {
            while let Some(&idx) = dq.front() {
                if nums[r] <= nums[idx] {
                    break;
                }

                dq.pop_front();
            }

            dq.push_front(r);

            if r - l + 1 == k {
                res[l] = nums[*dq.back().unwrap()];
                l += 1;
                if let Some(&idx) = dq.back() {
                    if idx < l {
                        dq.pop_back();
                    }
                }
            }
        }

        res as Vec<i32>
    }
}
