class TimeMap {
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        time_map[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(time_map[key].empty() || !time_map.contains(key)) return "";

        auto& values = time_map[key];
        
        int l = 0;
        int r = values.size() - 1;
        int m = 0;

        while(l <= r) {
            m = l + (r - l) / 2;

            if(values[m].first < timestamp) l = m + 1;
            else if(values[m].first > timestamp) r = m - 1;
            else return values[m].second;
        }
        return r >= 0 ? values[r].second : "";
    }

private: 
    unordered_map<string, vector<pair<int, string>>> time_map;
};
