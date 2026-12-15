impl Solution {
    pub fn character_replacement(s: String, k: i32) -> i32 {
        let (mut l, mut max_freq) = (0, 0);
        let mut c_map = HashMap::new();
        let b = s.as_bytes();
        let mut res = 0;

        for r in 0..b.len() {
            *c_map.entry(&b[r]).or_insert(0) += 1;
            max_freq = max_freq.max(*c_map.get(&b[r]).unwrap());

            while (r - l + 1) - max_freq > k as usize {
                *c_map.entry(&b[l]).or_insert(0) -= 1;
                l += 1;
            }

            res = res.max(r - l + 1);
        }

        res as i32
    }
}
