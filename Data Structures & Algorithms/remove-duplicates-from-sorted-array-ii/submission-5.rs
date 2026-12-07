impl Solution {
    pub fn remove_duplicates(nums: &mut Vec<i32>) -> i32 {
        let n = nums.len();
        let mut j = 2;

        for i in 2..n {
            if nums[i] != nums[j - 2] {
                nums[j] = nums[i];
                j += 1;
            }
        }

        j as i32
    }
}