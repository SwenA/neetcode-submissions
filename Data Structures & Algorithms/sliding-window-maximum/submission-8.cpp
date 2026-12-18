class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> dq;
        vector<int> res(nums.size() - k + 1, 0);
        int l = 0;

        for(int r = 0; r < n; r++) {   
            while(!dq.empty() && nums[r] > nums[dq.front()]) {
                dq.pop_front();
            }

            dq.push_front(r);

            if(r - l + 1 == k) {
                res[l] = nums[dq.back()];
                l++;
                if(dq.back() < l) dq.pop_back();
            }

        }

        return res;
    }
};
