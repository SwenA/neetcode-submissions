class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n - 1, m = (r - l) / 2;

        while(l <= r) {
            if(nums[m] < target) {
                l = m + 1;
            }
            else if(nums[m] > target) {
                r = m - 1;
            }
            else return m;
            m = l + (r - l) / 2;

        }

        return -1;
    }
};
