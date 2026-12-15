class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int res = 0;
        int l = 0;
        int r = 0;
        int max_freq = 0;
        unordered_map<char, int> c_map;

        while(r < n) {
            c_map[s[r]]++;
            max_freq = max(max_freq, c_map[s[r]]);

            while((r - l + 1) - max_freq > k) {
                c_map[s[l]]--;
                l++;
            }

            res = max(res, r - l + 1);
            r++;
        }

        return res;
        
    }
};
