// The guess API is already defined for you.
// fn guess(num: i64) -> i32:
//     -1 if num is higher than the picked number
//      1 if num is lower than the picked number
//      0 if num is equal to the picked number

impl Solution {
    pub unsafe fn guess_number(n: i64) -> i64 {
        let (mut l, mut r) = (1, n);

        loop {
            let mut m1: i64 = l + (r - l) / 3;
            let mut m2: i64 = r - (r - l) / 3;

            if guess(m1) == 0 { return m1; }
            if guess(m2) == 0 { return m2; }

            if guess(m1) + guess(m2) == 0 { 
                l = m1 + 1;
                r = m2 - 1;
            }
            else if guess(m1) == -1 { r = m1 - 1; }
            else { l = m2 + 1; }
        }
    }
}
