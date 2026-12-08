impl Solution {
    pub fn trap(height: Vec<i32>) -> i32 {
        let n: usize = height.len();
        let mut l: usize = 0;
        let mut r: usize = n - 1;

        let mut maxLeft: i32 = 0;
        let mut maxRight: i32 = 0;

        let mut water: i32 = 0;

        while(l < r) {
            if height[l] < height[r] {
                maxLeft = max(maxLeft, height[l]);
                water += maxLeft - height[l];
                l += 1;
            }
            else {
                maxRight = max(maxRight, height[r]);
                water += maxRight - height[r];
                r -= 1;
            }
        }

        water
    }
}
