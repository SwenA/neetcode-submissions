class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int l = 0;
        int res = 0;
        unordered_set<char> c_set;


        for(int r = 0; r < n; r++) {
            while (c_set.find(s[r]) != c_set.end()) {
                c_set.erase(s[l]);
                l++;
            }
            c_set.insert(s[r]);
            res = max(res, r - l + 1);
        }

        return res;
    }
};
