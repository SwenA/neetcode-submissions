impl Solution {
    pub fn is_anagram(s: String, t: String) -> bool {
        let mut sv : Vec<char> = s.chars().collect();
        let mut tv : Vec<char> = t.chars().collect();

        sv.sort();
        tv.sort();

        sv == tv 
    }
}
