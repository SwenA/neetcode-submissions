class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        bool freq[256] = {0};
        int start = 0, end = 0, total = 0;

        while(end < s.size()) {
            while(freq[s[end]]) {
                freq[s[start]] = 0;
                start++;
            }
            freq[s[end]] = 1;
            total = max(total, end-start+1);
            end++;
        }

        return total;
    }
};
