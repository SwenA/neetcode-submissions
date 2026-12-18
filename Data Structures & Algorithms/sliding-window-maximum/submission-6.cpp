class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<pair<int, int>> dq;
        vector<int> res(nums.size() - k + 1, 0);
        int l = 0;

        for(int r = 0; r < n; r++) {   
            while(!dq.empty() && nums[r] > dq.front().first) {
                dq.pop_front();
            }

            dq.push_front({nums[r], r});

            if(r - l + 1 == k) {
                res[l] = dq.back().first;
                l++;
                if(dq.back().second < l) dq.pop_back();
            }

        }

        return res;
    }
};
