class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> res;
        unordered_map<int, int> occurs;

        for(const auto& num : nums) {
            occurs[num]++;
        }

        for(const auto& [key, value] : occurs) {
            if(value > n/3) res.push_back(key);
        }

        return res;
    }
};