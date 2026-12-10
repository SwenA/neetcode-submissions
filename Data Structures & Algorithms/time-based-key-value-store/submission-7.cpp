class TimeMap {
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        time_map[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(!time_map.contains(key)) return "";
        
        int l = 0;
        int r = time_map[key].size() - 1;
        int m = 0;

        while(l <= r) {
            m = l + (r - l) / 2;

            if(time_map[key][m].first < timestamp) l = m + 1;
            else if(time_map[key][m].first > timestamp) r = m - 1;
            else return time_map[key][m].second;
        }
        cout << l << m << r << endl;
        
        if(r < 0) r = 0;


        if(time_map[key][r].second.empty() || time_map[key][r].first > timestamp) return "";
        else return time_map[key][r].second;

        return "";
    }

private: 
    unordered_map<string, vector<pair<int, string>>> time_map;
};
