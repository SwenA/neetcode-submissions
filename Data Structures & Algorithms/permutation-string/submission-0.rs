impl Solution {
    pub fn check_inclusion(s1: String, s2: String) -> bool {
        let (s1, s2) = (s1.as_bytes(), s2.as_bytes());
        let (n, m) = (s1.len(), s2.len());
        let (mut count1, mut count2) = ([0usize; 26], [0usize; 26]);

        for i in 0..n {
            let idx = (s1[i] - b'a') as usize;
            count1[idx] += 1;
        }

        let mut l = 0;

        for r in 0..m {
            let mut idx = (s2[r] - b'a') as usize;
            count2[idx] += 1;

            if r - l + 1 == n {
                if count1 == count2 { return true; }
                idx = (s2[l] - b'a') as usize;
                count2[idx] -= 1;
                l += 1;
            }
        }

        false
    }
}
