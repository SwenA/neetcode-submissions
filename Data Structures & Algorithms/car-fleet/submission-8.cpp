class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = speed.size();
        int res = 0;
        vector<pair<int, int>> ps;

        for(int i = 0; i < n; i++) {
            ps.push_back({position[i], speed[i]});
        }

        sort(ps.rbegin(), ps.rend());

        
        double prev = 0;
        for(int i = 0; i < n; i++) {
            double curr = (double)(target - ps[i].first) / ps[i].second;

        
            if(prev < curr) {
                prev = curr;
                res++;
            }
        }

        return res;  
    }
};
