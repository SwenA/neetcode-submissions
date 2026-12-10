impl Solution {
    pub fn search(nums: Vec<i32>, target: i32) -> i32 {
        let n = nums.len();
        
        if n == 0 {
            return -1;
        }

        let mut l = 0;
        let mut r = n;

        while l < r {
            let m = l + (r - l) / 2;
            if m == n {break;}
            if nums[m] > nums[n - 1] {l = m + 1;}
            else {r = m;}
        }

        r = l + n;

        while l < r {
            let m = l + (r - l) / 2;
            let mid = m % n;
            if nums[mid] > target {r = m;}
            else if nums[mid] < target {l = m + 1;}
            else {return mid as i32;}
        }

        -1
    }
}
