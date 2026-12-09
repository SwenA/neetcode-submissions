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
            long long hours = 0;
            for(int p : piles) {
                hours += ceil(static_cast<double>(p) / k);
            }
            if(hours <= h) {
                r = k - 1;
            }
            else l = k + 1;
        }

        return l;
    }
};
