impl Solution {
    pub fn min_eating_speed(piles: Vec<i32>, h: i32) -> i32 {
        let mut r: i32 = *piles.iter().max().unwrap();

        let mut l: i32 = 1;

        while l <= r {
            let mut k: i32 = l + (r - l) / 2;
            let mut hours: i64 = 0;
            for &p in &piles {
                hours += (p / k) as i64 + (p % k != 0) as i64;
            }

            if hours as i64 <= h as i64 {
                r = k - 1;
            }
            else { l = k + 1; }
        }

        l as i32
    }
}
