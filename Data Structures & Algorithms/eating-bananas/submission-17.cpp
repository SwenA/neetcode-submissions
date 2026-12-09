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
            long hours = 0;
            for(auto itr : piles) {
                hours += (itr / k) + (itr % k != 0);
            }
            if(hours <= h) {
                r = k - 1;
            }
            else l = k + 1;
        }

        return l;
    }
};
