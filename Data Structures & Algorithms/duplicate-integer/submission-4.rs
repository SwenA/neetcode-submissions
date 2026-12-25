impl Solution {
    pub fn has_duplicate(nums: Vec<i32>) -> bool {
        let mut set = HashSet::with_capacity(nums.len());
        nums.into_iter().any(|n| !set.insert(n))
    }
}
