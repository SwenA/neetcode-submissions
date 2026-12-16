class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        array<int, 26> count1{}, count2{};
        int l = 0;

        for(int i = 0; i < n; i++) count1[s1[i] - 'a']++; 
        for(int r = 0; r < m; r++) {
            count2[s2[r] - 'a']++;
            if(r - l + 1 == n) {
                if(count1 == count2) return true;
                count2[s2[l] - 'a']--;
                l++;
            }
        }

        return false;
    }
};