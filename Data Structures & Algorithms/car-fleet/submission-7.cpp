class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = speed.size();
        int res = 0;
        vector<pair<int, int>> ps;
        stack<double> time;

        for(int i = 0; i < n; i++) {
            ps.push_back({position[i], speed[i]});
        }

        sort(ps.rbegin(), ps.rend());

        for(int i = 0; i < n; i++) {
            double temp = (double)(target - ps[i].first) / ps[i].second;
        
            if(time.empty() or time.top() < temp) {
                time.push(temp);
                res++;
            }
        }

        return res;  
    }
};
