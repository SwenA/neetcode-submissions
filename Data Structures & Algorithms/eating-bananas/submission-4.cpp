class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        sort(piles.rbegin(), piles.rend());
        int m = piles[0];

        int l = 1, r = m;
        int k = 0;
        int res = r;

        while(l < r) {
            k = l + (r - l) / 2;
            int hours = 0;
            for(int i = 0; i < n; i++) {
                if(hours > h) break;
                if(piles[i] <= k) { hours++; continue; }
                hours += (piles[i] / k) + (piles[i] % k != 0);
            }
            if(hours <= h) {
                r = k;
                res = min(res, k);
            }
            else l = k + 1;
        }

        return res;
    }
};
