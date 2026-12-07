impl Solution {
    pub fn remove_duplicates(nums: &mut Vec<i32>) -> i32 {
        let n = nums.len();
        let mut l = 0;
        let mut r = 0;

        while (r < n) {
            let mut count = 1;
            while(r + 1 < n && nums[r] == nums[r + 1]) {
                r += 1;
                count += 1;
            }

            for i in 0..min(count, 2) {
                nums[l] = nums[r];
                l += 1;
            }
            r += 1;

        }

        l as i32
    }
}