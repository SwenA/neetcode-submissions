class Solution {
public:
    string minWindow(string s, string t) {
        if (s.length() < t.length()) {
            return "";
        }
        
        int n = s.size(), m = t.size();
        array<int, 58> count1{}, count2{};
        pair<int, int> min_len = {-1, -1};
        int formed = 0;
        int l = 0;
        int required = 0;

        for(int i = 0; i < m; i++) count1[t[i] - 'A']++; 
        for (int i = 0; i < 58; i++) if (count1[i] > 0) required++;
        

        for(int r = 0; r < n; r++) {
            int idx = s[r] - 'A';
            count2[idx]++;
            if(count2[idx] == count1[idx]) formed++;

            while(formed == required) {
                idx = s[l] - 'A';
                if (min_len.first == -1 || r - l + 1 < min_len.second - min_len.first + 1) {
                    min_len = {l, r};
                }
                count2[idx]--;
                if(count2[idx] < count1[idx]) formed--;
                l++;
            }
        }
        if(min_len.first == -1) return "";
        return s.substr(min_len.first, min_len.second - min_len.first + 1);
    }
};
