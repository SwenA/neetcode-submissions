use std::collections::HashMap;

struct TimeMap {
    time_map: HashMap<String, Vec<(i32, String)>>
}

impl TimeMap {
    fn new() -> Self {
        Self {
            time_map: HashMap::new()
        }
    }

    fn set(&mut self, key: String, value: String, timestamp: i32) {
        self.time_map
        .entry(key)
        .or_insert(Vec::new())
        .push((timestamp, value));
    }

    fn get(&self, key: String, timestamp: i32) -> String {
        let values = match self.time_map.get(&key) {
            Some(v) => v,
            None => return String::new(),
        };

        let mut l = 0;
        let mut r = values.len();

        while l < r {
            let m = l + (r - l) / 2;

            if values[m].0 < timestamp { l = m + 1; }
            else if values[m].0 > timestamp { r = m; }
            else { return values[m].1.clone(); }
        }

        if r >= 1 { values[r - 1].1.clone() } else { String::new() }
    }
}
