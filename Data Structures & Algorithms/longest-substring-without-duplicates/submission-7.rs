impl Solution {
    pub fn length_of_longest_substring(s: String) -> i32 {
        let mut freq = [false; 256];
        let bytes = s.as_bytes();

        let(mut l, mut r, mut res) = (0, 0, 0);
        while r < bytes.len() {
            while freq[bytes[r] as usize] {
                freq[bytes[l] as usize] = false;
                l += 1;
            }
            freq[bytes[r] as usize] = true;
            res = res.max(r - l + 1);
            r += 1;
        }

        res as i32
    }
}
