impl Solution {
    pub fn is_anagram(s: String, t: String) -> bool {
        if(s.len() != t.len()) { return false; }

        let mut counts = [0_u32;26];

        for (i, j) in s.bytes().zip(t.bytes()) {
            counts[(i - b'a') as usize] += 1;
            counts[(j - b'a') as usize] -= 1;
        }

        counts.into_iter().all(|c| c == 0)
    }
}
