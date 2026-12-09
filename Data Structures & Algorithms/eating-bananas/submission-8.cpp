class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int r = 0;
        for(auto itr: piles){
            r = max(r, itr);
        }
        int l = 1;
        int k = 0;

        while(l <= r) {
            k = l + (r - l) / 2;
            int hours = 0;
            for(int i = 0; i < n; i++) {
                if(hours > h) break;
                if(piles[i] <= k) { hours++; continue; }
                hours += (piles[i] / k) + (piles[i] % k != 0);
            }
            if(hours <= h) {
                r = k - 1;
            }
            else l = k + 1;
        }

        return l;
    }
};
