impl Solution {
    pub fn max_sliding_window(nums: Vec<i32>, k: i32) -> Vec<i32> {
        let mut dq = VecDeque::new();
        let mut res = vec![0; nums.len() - k as usize + 1];
        let mut l = 0;

        for r in 0..nums.len() {
            while !dq.is_empty() && nums[r] > nums[*dq.front().unwrap() as usize] {
                dq.pop_front();
            }

            dq.push_front(r);

            if r - l + 1 == k as usize {
                res[l] = nums[*dq.back().unwrap() as usize];
                l += 1;
                if (*dq.back().unwrap() as usize) < l { dq.pop_back(); }
            }
        }

        res as Vec<i32>
    }
}
