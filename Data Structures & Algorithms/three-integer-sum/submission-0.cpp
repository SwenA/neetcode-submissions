class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for(int i = 0; i < n; i++) cout << nums[i];

        for(int i = 0; i < n; i++) {
            if(nums[i] > 0) break;
            int j = i + 1;
            int k = n - 1;

            while(j < k) {
                if(nums[j] + nums[k] > -nums[i]) k--;
                else if(nums[j] + nums[k] < -nums[i]) j++;
                else {
                    vector<int> curr = {nums[i], nums[j], nums[k--]};
                    sort(curr.begin(), curr.end());
                    bool pass = true;
                    for(int it = 0; it < res.size(); it++) {
                        if(res[it] == curr) { pass = false; break; }
                    }
                    if(pass) res.push_back(curr);
                }
            }
        }

        return res;
    }
};
