impl Solution {
    pub fn min_window(s: String, t: String) -> String {
        if s.len() < t.len() { return String::new(); }

        let (s, t) = (s.as_bytes(), t.as_bytes());
        let (n, m) = (s.len(), t.len());
        let (mut count1, mut count2) = ([0usize; 58], [0usize; 58]);
        let mut min_len = (0usize , usize::MAX);
        let mut required = 0;
        let mut formed = 0;
        let mut l = 0;

        for i in 0..m { 
            let idx = (t[i] - b'A') as usize;
            count1[idx] += 1;
        }

        for i in 0..58 {
            if count1[i] > 0 { required += 1; }
        }

        for r in 0..n {
            let idx = (s[r] - b'A') as usize;
            count2[idx] += 1;

            if count1[idx] == count2[idx] { formed += 1; }

            while formed == required {
                let idx = (s[l] - b'A') as usize;
                if r - l< min_len.1 - min_len.0 {
                    min_len = (l, r);
                }
                count2[idx] -= 1;
                if count2[idx] < count1[idx] { formed -= 1; }
                l += 1;
            }
        }

        if min_len.1 == usize::MAX { return String::new(); }
        String::from_utf8(s[min_len.0..min_len.1 + 1].to_vec()).unwrap()
    }
}
