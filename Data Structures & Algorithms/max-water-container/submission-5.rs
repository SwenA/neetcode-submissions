impl Solution {
    pub fn max_area(heights: Vec<i32>) -> i32 {
        let n = heights.len();
        let mut l = 0;
        let mut r = n - 1;
        let mut best = 0;

        while l < r {
            let h = min(heights[l], heights[r]);
            best = max(best, h * (r - l) as i32);

            while l < r && heights[l] <= h { l += 1;}
            while l < r && heights[r] <= h { r -= 1;}
        }

        best as i32
    }
}
