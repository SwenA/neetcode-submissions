impl Solution {
    pub fn search(nums: Vec<i32>, target: i32) -> i32 {
        let n = nums.len();
        let(mut l, mut r) = (0, n);
        let mut m = (r - l) / 2;

        println!("{}", m);

        while l < r {
            if nums[m] < target {l = m + 1;}
            else if nums[m] > target {r = m;}
            else {return m as i32;}
            m = l + (r - l) / 2;
        }
        -1
    }
}
