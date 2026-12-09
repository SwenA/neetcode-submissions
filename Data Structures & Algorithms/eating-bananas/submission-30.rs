impl Solution {
    pub fn min_eating_speed(piles: Vec<i32>, h: i32) -> i32 {
        let mut r: i32 = *piles.iter().max().unwrap();

        let mut l: i32 = 1;

        while l < r {
            let mut k: i32 = l + (r - l) / 2;
            let mut hours: i32 = 0;
            for p in &piles {
                hours += (p / k) + (p % k != 0) as i32;
            }

            if hours <= h {
                r = k;
            }
            else { l = k + 1; }
        }

        l as i32
    }
}
