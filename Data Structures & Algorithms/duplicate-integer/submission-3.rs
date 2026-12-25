impl Solution {
    pub fn has_duplicate(nums: Vec<i32>) -> bool {
        let mut set = HashSet::new();

        for i in 0..nums.len() {
            if !set.insert(&nums[i]) {
                return true;
            }
        }

        false
    }
}
