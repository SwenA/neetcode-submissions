class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int prefix = 0;
        int res = INT_MAX;
        int l = 0; 

        for(int r = 0; r < n; r++) {
            prefix += nums[r];

            while(prefix >= target) {
                res = min(res, r - l + 1);
                prefix -= nums[l];
                l++;
            }
        }

        return res == INT_MAX ? 0 : res;
    }
};