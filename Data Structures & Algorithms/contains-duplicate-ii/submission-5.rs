impl Solution {
    pub fn contains_nearby_duplicate(nums: Vec<i32>, k: i32) -> bool {
        let mut window= HashSet::new();
        let mut l = 0;

        for r in 0..nums.len() {
            if r - l > k as usize {
                window.remove(&nums[l]);
                l += 1;
            }
            if window.contains(&nums[r]) { return true; }
            window.insert(nums[r]);
        }

        false
    }
}
